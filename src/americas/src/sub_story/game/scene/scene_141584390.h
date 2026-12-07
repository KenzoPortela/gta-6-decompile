#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146208500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146208500_vtbl { FD_SLOTS_class_146208500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208500_vtbl) == 32, "");
#define FD_FIELDS_class_146208500 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1462084f8 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146208500 { union { struct class_146208500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208500 
#ifdef __cplusplus
struct class_146208500 * ctor_2(); struct class_146208500 * vf0(uint32_t a2); void ctor(); void sub_141584480(); void sub_14267ebf0(uint32_t a2, uint8_t a3); void sub_14267ecb0(struct class_1462084f8 *a2); void sub_14267ecd0(uint32_t a2, uint32_t a3); void sub_14267ed90(uint32_t a2, uint64_t a3); void sub_14267ee60(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208500) == 20, "");
#define s_141584480_32 class_1462084f8
#define s_141584480_0 class_146208500
#define s_141584390_32 class_146628a10

struct class_146208500;

extern const uint8_t g_146208500[];
extern uint64_t g_1492e0488;


#ifdef __cplusplus
}
#endif
