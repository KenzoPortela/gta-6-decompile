#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"

#define FD_SLOTS_class_1463aadc0 FD_SLOTS_class_1463aace0
struct class_1463aadc0_vtbl { FD_SLOTS_class_1463aadc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aadc0_vtbl) == 24, "");
#define FD_FIELDS_class_1463aadc0 FD_FIELDS_class_1463aace0 \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[2]; \
    uint16_t f0x4a_16;
struct class_1463aadc0 { union { struct class_1463aadc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aadc0 
#ifdef __cplusplus
struct class_14639f600 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aadc0) == 76, "");

struct class_1463aadc0;

extern const uint8_t g_1463aace0[];
extern const uint8_t g_1463aadc0[];

struct class_1463aadc0 *sub_142f0deb0(struct class_1463aadc0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
