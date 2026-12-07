#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1412dca50_0 s_140007b80_0
#define s_1412dca50_32 s_1401850f0_32

#define FD_SLOTS_class_146631ef0 FD_SLOTS_class_146639ac0
struct class_146631ef0_vtbl { FD_SLOTS_class_146631ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631ef0_vtbl) == 8, "");
#define FD_FIELDS_class_146631ef0 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146631ef0 { union { struct class_146631ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631ef0 
#ifdef __cplusplus
struct class_146631ef0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631ef0) == 72, "");
struct s_1412dca00_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dca00_32) == 32, "");
#define s_1412dca50_1 class_146631ef0

struct class_146631ef0;
struct s_140007b80_0;

void sub_1412dca50(struct s_1412dca50_0 *a1, struct class_146631ef0 *a2);

#ifdef __cplusplus
}
#endif
