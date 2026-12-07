#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641d48 FD_SLOTS_class_146641ce8
struct class_146641d48_vtbl { FD_SLOTS_class_146641d48 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641d48_vtbl) == 16, "");
#define FD_FIELDS_class_146641d48 FD_FIELDS_class_146641ce8 \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[2]; \
    uint64_t f0x4c_64; \
    uint32_t f0x54_32;
struct class_146641d48 { union { struct class_146641d48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641d48 
#ifdef __cplusplus
struct class_146641d48 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641d48) == 88, "");

struct class_146641d48;

extern const uint8_t g_146641d48[];

struct class_146641d48 *sub_144616150(void);
void sub_144616180(uint64_t a1, struct class_146641d48 *a2);

#ifdef __cplusplus
}
#endif
