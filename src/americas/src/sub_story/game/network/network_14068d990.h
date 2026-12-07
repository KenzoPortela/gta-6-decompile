#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_14068d9d0_32 s_140004850_16

#define FD_SLOTS_class_146500c90 FD_SLOTS_class_1465004b0
struct class_146500c90_vtbl { FD_SLOTS_class_146500c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500c90_vtbl) == 56, "");
#define FD_FIELDS_class_146500c90 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[28]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[68]; \
            uint64_t f0x64_64; \
        }; \
    };
struct class_146500c90 { union { struct class_146500c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500c90 
#ifdef __cplusplus
struct class_146500c90 * ctor(struct s_14068d9d0_1 *a2, uint64_t a3); struct class_146500c90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500c90) == 120, "");
struct s_14068d9d0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068d9d0_1) == 40, "");

struct class_146500c90;
struct s_14068d9d0_1;

extern const uint8_t g_146500c90[];
extern uint32_t g_146ba7c34;

struct class_146500c90 *sub_14068d990(struct s_14068d9d0_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
