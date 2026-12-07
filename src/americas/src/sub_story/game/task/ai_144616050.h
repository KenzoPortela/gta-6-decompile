#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641d58 FD_SLOTS_class_146641ce8
struct class_146641d58_vtbl { FD_SLOTS_class_146641d58 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641d58_vtbl) == 16, "");
#define FD_FIELDS_class_146641d58 FD_FIELDS_class_146641ce8 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146641d58 { union { struct class_146641d58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641d58 
#ifdef __cplusplus
struct class_146641d58 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641d58) == 80, "");

struct class_146641d58;

extern const uint8_t g_146641d58[];

struct class_146641d58 *sub_144616050(void);
void sub_144616080(uint64_t a1, struct class_146641d58 *a2);

#ifdef __cplusplus
}
#endif
