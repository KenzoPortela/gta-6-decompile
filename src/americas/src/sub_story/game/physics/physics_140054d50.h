#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"

#define FD_SLOTS_class_1461fd800 FD_SLOTS_class_1461ae0e0
struct class_1461fd800_vtbl { FD_SLOTS_class_1461fd800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd800_vtbl) == 24, "");
#define FD_FIELDS_class_1461fd800 FD_FIELDS_class_1461ae0e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd4[4]; \
            union { uint64_t f0xd8_64; struct class_1461fd800 *f0xd8_p; }; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[48]; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint64_t f0x130_64; \
            uint64_t f0x138_64;  \
            uint64_t f0x140_64;  \
            uint64_t f0x148_64;  \
            uint8_t _pad_0x150[8]; \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint32_t f0x168_32; \
            uint32_t f0x16c_32; \
            uint64_t f0x170_64; \
            uint16_t f0x178_16; \
            uint8_t _pad_0x17a[2]; \
            uint64_t f0x17c_64; \
            uint16_t f0x184_16; \
            uint16_t f0x186_16; \
            uint8_t f0x188_8; \
            uint8_t _pad_0x189[1]; \
            uint64_t f0x18a_64; \
            uint16_t f0x192_16; \
            uint8_t f0x194_8; \
            uint32_t f0x195_32; \
            uint8_t _pad_0x199[23]; \
            uint64_t f0x1b0_64; \
            uint64_t f0x1b8_64; \
            uint32_t f0x1c0_32; \
            uint8_t _pad_0x1c4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd4[172]; \
            uint32_t f0x180_32; \
            uint8_t _pad1_0x184[19]; \
            uint8_t f0x197_8; \
        }; \
    };
struct class_1461fd800 { union { struct class_1461fd800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fd800 
#ifdef __cplusplus
struct class_1461fd800 * ctor(); struct class_1461fd800 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd800) == 456, "");
#define s_140054d50_0 class_1461fd800

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;

extern uint64_t g_147649c28;

int32_t sub_140054d50(struct s_140054d50_0 *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
