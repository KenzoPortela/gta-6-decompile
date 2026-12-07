#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"

#define FD_SLOTS_class_146306320 FD_SLOTS_class_146305770
struct class_146306320_vtbl { FD_SLOTS_class_146306320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306320_vtbl) == 64, "");
#define FD_FIELDS_class_146306320 FD_FIELDS_class_146305770 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[14]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_146306320 { union { struct class_146306320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306320 
#ifdef __cplusplus
struct class_146306320 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146306320) == 40, "");

struct class_146306320;

extern const uint8_t g_146306320[];

struct class_146306320 *sub_141fb6e80(void);

#ifdef __cplusplus
}
#endif
