#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641d38 FD_SLOTS_class_146641ce8
struct class_146641d38_vtbl { FD_SLOTS_class_146641d38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641d38_vtbl) == 16, "");
#define FD_FIELDS_class_146641d38 FD_FIELDS_class_146641ce8 \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[2]; \
    uint64_t f0x4c_64; \
    uint8_t f0x54_8; \
    uint8_t _pad_0x55[3]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[16]; \
    uint32_t f0x6c_32;
struct class_146641d38 { union { struct class_146641d38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641d38 
#ifdef __cplusplus
struct class_146641d38 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641d38) == 112, "");

struct class_146641d38;

extern const uint8_t g_146641d38[];

struct class_146641d38 *sub_1446161e0(void);
void sub_144616210(uint64_t a1, struct class_146641d38 *a2);

#ifdef __cplusplus
}
#endif
