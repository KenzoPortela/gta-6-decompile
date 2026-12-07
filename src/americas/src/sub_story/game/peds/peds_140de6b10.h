#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

#define FD_SLOTS_class_14636f820 FD_SLOTS_class_14636d8a0
struct class_14636f820_vtbl { FD_SLOTS_class_14636f820 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636f820_vtbl) == 576, "");
#define FD_FIELDS_class_14636f820 FD_FIELDS_class_14636d8a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
        }; \
    };
struct class_14636f820 { union { struct class_14636f820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636f820 
#ifdef __cplusplus
struct class_14636f820 * ctor(struct class_14636fe50 *a2); struct class_14636f820 * deleting_dtor(uint32_t a2); void vf53(uint64_t a2, struct s_140de6b10_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636f820) == 64, "");
struct s_140de6b10_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6b10_2) == 84, "");
struct s_140de6b10_32 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[3];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6b10_32) == 188, "");
struct s_140de6b10_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[162];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[48];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6b10_33) == 238, "");
struct s_140de6b10_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6b10_34) == 18, "");

struct class_14636f820;
struct s_140de6b10_2;

void *sub_140de6d10(void *a1);

#ifdef __cplusplus
}
#endif
