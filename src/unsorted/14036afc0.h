#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1407b2b00.h"

#define FD_SLOTS_class_1465b2740 FD_SLOTS_class_1465b2580
struct class_1465b2740_vtbl { FD_SLOTS_class_1465b2740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2740_vtbl) == 128, "");
#define FD_FIELDS_class_1465b2740 FD_FIELDS_class_1465b2580 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2ea[6]; \
            uint32_t f0x2f0_32; \
            uint8_t f0x2f4_8; \
            uint8_t f0x2f5_8; \
            uint8_t _pad_0x2f6[2]; \
            uint32_t f0x2f8_32; \
            uint32_t f0x2fc_32; \
            uint64_t f0x300_64;  \
            uint8_t f0x308_8; \
            uint8_t f0x309_8; \
            uint8_t _pad_0x30a[22]; \
            uint32_t f0x320_32; \
            uint8_t _pad_0x324[112]; \
            uint32_t f0x394_32; \
            uint8_t _pad_0x398[232]; \
            uint64_t f0x480_64; \
            uint32_t f0x488_32; \
            uint8_t _pad_0x48c[2]; \
            uint8_t f0x48e_8; \
            uint8_t _pad_0x48f[1]; \
            uint64_t f0x490_64;  \
            uint8_t _pad_0x498[8]; \
            uint64_t f0x4a0_64;  \
            uint8_t f0x4a8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2ea[10]; \
            uint16_t f0x2f4_16; \
            uint8_t _pad1_0x2f6[18]; \
            uint16_t f0x308_16; \
        }; \
    };
struct class_1465b2740 { union { struct class_1465b2740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2740 
#ifdef __cplusplus
int32_t vf3(uint64_t a2); int8_t vf13(uint32_t a2); int8_t vf8(); struct class_1465b2740 * ctor_2(); struct class_1465b2740 * vf0(uint32_t a2); void ctor(); void vf4(); void vf7(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2740) == 1193, "");

#define s_14036b000_0 class_1465b2740
struct class_1465b2740;

int32_t sub_14036afc0(uint32_t a1, struct s_14036b000_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
