#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a2990 FD_SLOTS_class_1463a2290
struct class_1463a2990_vtbl { FD_SLOTS_class_1463a2990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2990_vtbl) == 128, "");
#define FD_FIELDS_class_1463a2990 FD_FIELDS_class_1463a2290 \
    uint8_t _pad_0x20[16];
struct class_1463a2990 { union { struct class_1463a2990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2990 
#ifdef __cplusplus
struct class_1463a2990 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2990) == 48, "");

struct class_1463a2990;

extern const uint8_t g_1463a2990[];

struct class_1463a2990 *sub_142efa9f0(void);
void sub_142efaa20(uint64_t a1, struct class_1463a2990 *a2);

#ifdef __cplusplus
}
#endif
