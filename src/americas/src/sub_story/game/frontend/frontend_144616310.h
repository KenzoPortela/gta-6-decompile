#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641d18 FD_SLOTS_class_146641ce8
struct class_146641d18_vtbl { FD_SLOTS_class_146641d18 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641d18_vtbl) == 16, "");
#define FD_FIELDS_class_146641d18 FD_FIELDS_class_146641ce8 \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_146641d18 { union { struct class_146641d18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641d18 
#ifdef __cplusplus
struct class_146641d18 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641d18) == 88, "");

struct class_146641d18;

extern const uint8_t g_146641d18[];

struct class_146641d18 *sub_144616310(void);
void sub_144616340(uint64_t a1, struct class_146641d18 *a2);

#ifdef __cplusplus
}
#endif
