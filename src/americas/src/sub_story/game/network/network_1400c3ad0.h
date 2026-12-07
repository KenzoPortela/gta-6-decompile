#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400c3c60.h"

#define FD_SLOTS_class_14668c040 FD_SLOTS_class_14668c1e0 \
    fn_t vf12; \
    fn_t vf13;
struct class_14668c040_vtbl { FD_SLOTS_class_14668c040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c040_vtbl) == 112, "");
#define FD_FIELDS_class_14668c040 FD_FIELDS_class_14668c1e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2d[3]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[64]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint8_t _pad_0x90[8]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[192]; \
            uint32_t f0x168_32; \
            uint32_t f0x16c_32; \
            uint64_t f0x170_64;  \
            uint8_t _pad_0x178[32]; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint64_t f0x1a0_64;  \
            uint8_t _pad_0x1a8[32]; \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint64_t f0x1d0_64;  \
            uint8_t _pad_0x1d8[32]; \
            uint32_t f0x1f8_32; \
            uint32_t f0x1fc_32; \
            uint64_t f0x200_64;  \
            uint8_t _pad_0x208[32]; \
            uint32_t f0x228_32; \
            uint8_t f0x22c_8; \
            uint8_t f0x22d_8; \
            uint8_t f0x22e_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2d[3]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[72]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[16]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[200]; \
            uint64_t f0x168_64; \
            uint8_t _pad1_0x170[40]; \
            uint64_t f0x198_64; \
            uint8_t _pad1_0x1a0[40]; \
            uint64_t f0x1c8_64; \
        }; \
    };
struct class_14668c040 { union { struct class_14668c040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c040 
#ifdef __cplusplus
struct class_14668c040 * ctor(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8); struct class_14668c040 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c040) == 559, "");
struct s_1400c3ad0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c3ad0_32) == 144, "");

struct class_14668c040;
#define s_144ea31c0_0 class_146676680
struct class_146676680;

struct class_14668c040 *sub_1400c3ad0(uint32_t a1, void *a2, struct s_144ea31c0_0 *a3);

#ifdef __cplusplus
}
#endif
