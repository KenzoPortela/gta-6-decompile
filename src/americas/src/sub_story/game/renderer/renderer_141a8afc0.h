#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1416e05e0.h"
#define s_141a8b040_1 s_1400095e0_32

#define FD_SLOTS_class_146679d70 FD_SLOTS_class_146675cc0
struct class_146679d70_vtbl { FD_SLOTS_class_146679d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679d70_vtbl) == 24, "");
#define FD_FIELDS_class_146679d70 FD_FIELDS_class_146675cc0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146679d70 { union { struct class_146679d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679d70 
#ifdef __cplusplus
struct class_146675ab0 * vf1(); struct class_146679d70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679d70) == 32, "");
#define s_141a8b040_0 class_146675ab0

struct class_146675ab0;
struct class_146679d70;
struct s_1400095e0_32;

extern const uint8_t g_146675ab0[];

void sub_141a8b040(struct class_146675ab0 *a1, struct s_141a8b040_1 *a2);

#ifdef __cplusplus
}
#endif
