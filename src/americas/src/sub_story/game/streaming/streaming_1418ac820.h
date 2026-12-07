#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ac820_1 s_1402c8430_33
#define s_1418ac820_32 s_14000b5b0_33
#define s_1418ac820_33 s_140002320_36

#define FD_SLOTS_class_1463a3dd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463a3dd0_vtbl { FD_SLOTS_class_1463a3dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3dd0_vtbl) == 40, "");
#define FD_FIELDS_class_1463a3dd0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[8]; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
            uint8_t _pad1_0x14[86]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_1463a3dd0 { union { struct class_1463a3dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3dd0 
#ifdef __cplusplus
int32_t vf2(struct s_1402c8430_33 *a2); struct class_1463a3dd0 * ctor(); struct class_1463a3dd0 * deleting_dtor(uint32_t a2); void dtor(); void vf1(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3dd0) == 128, "");

struct class_1463a3dd0;
struct s_1402c8430_33;

void sub_1418aca70(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
