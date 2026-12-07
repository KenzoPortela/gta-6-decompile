#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140ed0470.h"

#define FD_SLOTS_class_1463b0950 FD_SLOTS_class_1463b0810
struct class_1463b0950_vtbl { FD_SLOTS_class_1463b0950 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0950_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0950 FD_FIELDS_class_1463b0810 \
    uint8_t _pad_0x14[20];
struct class_1463b0950 { union { struct class_1463b0950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0950 
#ifdef __cplusplus
struct class_1463b0950 * ctor(); struct class_1463b0ab0 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0950) == 40, "");

struct class_1463b0950;

extern const uint8_t g_1463b0950[];

struct class_1463b0950 *sub_1416db440(void);

#ifdef __cplusplus
}
#endif
