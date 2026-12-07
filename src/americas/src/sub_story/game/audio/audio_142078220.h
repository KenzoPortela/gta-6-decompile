#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"

#define FD_SLOTS_class_14652b658 FD_SLOTS_class_14652a428
struct class_14652b658_vtbl { FD_SLOTS_class_14652b658 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652b658_vtbl) == 16, "");
#define FD_FIELDS_class_14652b658 FD_FIELDS_class_14652a428 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[20]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[7]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[42]; \
            uint16_t f0x5a_16; \
        }; \
    };
struct class_14652b658 { union { struct class_14652b658_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652b658 
#ifdef __cplusplus
struct class_14652b658 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652b658) == 112, "");

struct class_14652b658;

extern const uint8_t g_14652b658[];

void sub_142078220(uint64_t a1, struct class_14652b658 *a2);

#ifdef __cplusplus
}
#endif
