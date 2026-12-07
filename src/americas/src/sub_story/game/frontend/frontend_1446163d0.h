#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641cf8 FD_SLOTS_class_146641ce8
struct class_146641cf8_vtbl { FD_SLOTS_class_146641cf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641cf8_vtbl) == 16, "");
#define FD_FIELDS_class_146641cf8 FD_FIELDS_class_146641ce8 \
    uint64_t f0x48_64;
struct class_146641cf8 { union { struct class_146641cf8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641cf8 
#ifdef __cplusplus
struct class_146641cf8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641cf8) == 80, "");

struct class_146641cf8;

extern const uint8_t g_146641cf8[];

struct class_146641cf8 *sub_1446163d0(void);
void sub_144616400(uint64_t a1, struct class_146641cf8 *a2);

#ifdef __cplusplus
}
#endif
