#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641d78 FD_SLOTS_class_146641ce8
struct class_146641d78_vtbl { FD_SLOTS_class_146641d78 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641d78_vtbl) == 16, "");
#define FD_FIELDS_class_146641d78 FD_FIELDS_class_146641ce8 \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_146641d78 { union { struct class_146641d78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641d78 
#ifdef __cplusplus
struct class_146641d78 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641d78) == 80, "");

struct class_146641d78;

extern const uint8_t g_146641d78[];

struct class_146641d78 *sub_144615c90(void);
void sub_144615cc0(uint64_t a1, struct class_146641d78 *a2);

#ifdef __cplusplus
}
#endif
