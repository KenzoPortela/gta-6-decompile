#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_144ca90b0.h"

#define FD_SLOTS_class_14671de30 FD_SLOTS_class_14671c100
struct class_14671de30_vtbl { FD_SLOTS_class_14671de30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671de30_vtbl) == 40, "");
#define FD_FIELDS_class_14671de30 FD_FIELDS_class_14671c100 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671de30 { union { struct class_14671de30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671de30 
#ifdef __cplusplus
struct class_14671de30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671de30) == 32, "");

struct class_14671de30;

extern const uint8_t g_14671de30[];

struct class_14671de30 *sub_144ca9590(void);

#ifdef __cplusplus
}
#endif
