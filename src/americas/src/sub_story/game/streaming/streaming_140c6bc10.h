#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_146500670 FD_SLOTS_class_1465004b0
struct class_146500670_vtbl { FD_SLOTS_class_146500670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500670_vtbl) == 56, "");
#define FD_FIELDS_class_146500670 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_146500670 { union { struct class_146500670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500670 
#ifdef __cplusplus
struct class_146500670 * ctor(uint64_t a2); void vf2(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500670) == 64, "");
struct s_140c6bc10_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[139];
    uint32_t f0xbc_32;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bc10_0) == 194, "");

struct class_146500670;
struct s_140c6bc10_0;

extern const uint8_t g_146500670[];

uint64_t sub_140c6bc10(struct s_140c6bc10_0 *a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
