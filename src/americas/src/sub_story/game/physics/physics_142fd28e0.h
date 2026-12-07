#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140ed0470.h"

#define FD_SLOTS_class_1463b0980 FD_SLOTS_class_1463b0810
struct class_1463b0980_vtbl { FD_SLOTS_class_1463b0980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0980_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0980 FD_FIELDS_class_1463b0810 \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1463b0980 { union { struct class_1463b0980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0980 
#ifdef __cplusplus
struct class_1463b0980 * ctor(); struct class_1463b0ae0 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0980) == 40, "");

struct class_1463b0980;

extern const uint8_t g_1463b0980[];

struct class_1463b0980 *sub_142fd28e0(void);
void sub_142fd2910(uint64_t a1, struct class_1463b0980 *a2);

#ifdef __cplusplus
}
#endif
