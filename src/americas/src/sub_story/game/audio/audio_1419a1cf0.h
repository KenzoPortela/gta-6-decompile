#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"

#define FD_SLOTS_class_1461964a0 FD_SLOTS_class_146196140
struct class_1461964a0_vtbl { FD_SLOTS_class_1461964a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461964a0_vtbl) == 88, "");
#define FD_FIELDS_class_1461964a0 FD_FIELDS_class_146196140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[12]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[20]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[12]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1461964a0 { union { struct class_1461964a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461964a0 
#ifdef __cplusplus
int32_t vf8(struct s_14003afa0_32 *a2, struct s_140007b80_0 *a3, struct s_140007b80_0 *a4); struct class_1461964a0 * ctor(); struct class_1461964a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461964a0) == 72, "");

struct class_1461964a0;

extern const uint8_t g_1461964a0[];

struct class_1461964a0 *sub_1419a1cf0(void);

#ifdef __cplusplus
}
#endif
