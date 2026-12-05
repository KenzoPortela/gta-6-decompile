#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b3120_1 s_1400f8e20_33
#define s_1408b3120_32 s_1402452f0_33

#define FD_SLOTS_class_146393950 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146393950_vtbl { FD_SLOTS_class_146393950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393950_vtbl) == 24, "");
#define FD_FIELDS_class_146393950 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146393950 { union { struct class_146393950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393950 
#ifdef __cplusplus
struct class_146393950 * deleting_dtor(uint32_t a2); void vf1(struct s_1400f8e20_33 *a2, struct s_1408b3120_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393950) == 40, "");
struct s_1408b3120_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b3120_2) == 25, "");

struct class_146393950;
struct s_1400f8e20_33;
struct s_1408b3120_2;


#ifdef __cplusplus
}
#endif
