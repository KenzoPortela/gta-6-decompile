#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1417fe1c0_3 s_1409ecc10_32

#define FD_SLOTS_class_14658fcc0 FD_SLOTS_class_146639ac0 \
    fn_t vf1;
struct class_14658fcc0_vtbl { FD_SLOTS_class_14658fcc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658fcc0_vtbl) == 16, "");
#define FD_FIELDS_class_14658fcc0 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[8]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[15]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[8]; \
            uint64_t f0x80_64; \
        }; \
    };
struct class_14658fcc0 { union { struct class_14658fcc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658fcc0 
#ifdef __cplusplus
struct class_14658fcc0 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, void *a3, struct s_1409ecc10_32 *a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658fcc0) == 136, "");
struct s_1417fe1c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe1c0_32) == 64, "");
struct s_1417fe1c0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe1c0_33) == 40, "");

struct class_14658fcc0;
struct s_1409ecc10_32;


#ifdef __cplusplus
}
#endif
