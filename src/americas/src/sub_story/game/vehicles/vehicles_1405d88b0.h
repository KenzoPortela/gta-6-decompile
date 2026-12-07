#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1405d88b0_32 s_140001440_34
#define s_1405d88b0_35 s_140001440_34

#define FD_SLOTS_class_146630ff0 FD_SLOTS_class_14674aa20 \
    fn_t vf26;
struct class_146630ff0_vtbl { FD_SLOTS_class_146630ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146630ff0_vtbl) == 216, "");
#define FD_FIELDS_class_146630ff0 FD_FIELDS_class_14674aa20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x28[16]; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[8]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[32]; \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[28]; \
            uint64_t f0x44_64; \
        }; \
    };
struct class_146630ff0 { union { struct class_146630ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146630ff0 
#ifdef __cplusplus
struct class_146630ff0 * ctor(void *a2, struct s_144564d90_0 *a3); struct class_146630ff0 * ctor_2(uint32_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6); struct class_146630ff0 * deleting_dtor(uint32_t a2); uint64_t vf21(uint64_t a2); void * vf5(void *a2); void dtor(); void vf2(); void vf24(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146630ff0) == 200, "");
struct s_1405d88b0_33 {
    uint8_t _pad_0x0[1092];
    uint32_t f0x444_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d88b0_33) == 1096, "");
struct s_1405d88b0_34 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[2];
    uint8_t f0x116_8;
    uint8_t _pad_0x117[2];
    uint8_t f0x119_8;
    uint8_t f0x11a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d88b0_34) == 283, "");
#define s_1405d88b0_36 class_146630ff0

struct class_1463cbb20;

uint64_t class_1463cbb20__vf7(struct class_1463cbb20 *self);

#ifdef __cplusplus
}
#endif
