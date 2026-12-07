#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140ed0470.h"

#define FD_SLOTS_class_1463b0840 FD_SLOTS_class_1463b0810
struct class_1463b0840_vtbl { FD_SLOTS_class_1463b0840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0840_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0840 FD_FIELDS_class_1463b0810 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463b0840 { union { struct class_1463b0840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0840 
#ifdef __cplusplus
struct class_1463b0840 * ctor(); struct class_1463b0a50 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0840) == 32, "");

struct class_1463b0840;

extern const uint8_t g_1463b0840[];

struct class_1463b0840 *sub_142fd37d0(void);
void sub_142fd3800(uint64_t a1, struct class_1463b0840 *a2);

#ifdef __cplusplus
}
#endif
