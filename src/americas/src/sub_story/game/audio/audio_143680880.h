#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412cc490.h"

#define FD_SLOTS_class_1464888b0 FD_SLOTS_class_146484ad0
struct class_1464888b0_vtbl { FD_SLOTS_class_1464888b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464888b0_vtbl) == 56, "");
#define FD_FIELDS_class_1464888b0 FD_FIELDS_class_146484ad0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd[13]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1464888b0 { union { struct class_1464888b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464888b0 
#ifdef __cplusplus
struct class_1464888b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464888b0) == 32, "");

struct class_1464888b0;

extern const uint8_t g_1464888b0[];

void sub_143680880(uint64_t a1, struct class_1464888b0 *a2);

#ifdef __cplusplus
}
#endif
