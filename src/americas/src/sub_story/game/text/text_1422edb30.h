#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"

#define FD_SLOTS_class_1461b15b0 FD_SLOTS_class_1461ae430
struct class_1461b15b0_vtbl { FD_SLOTS_class_1461b15b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b15b0_vtbl) == 56, "");
#define FD_FIELDS_class_1461b15b0 FD_FIELDS_class_1461ae430 \
    uint64_t f0x20_64;
struct class_1461b15b0 { union { struct class_1461b15b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b15b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b15b0) == 40, "");

struct class_1461b15b0;

extern const uint8_t g_1461b15b0[];

struct class_1461b15b0 *sub_1422edb30(void);
void sub_1422edb70(uint64_t a1, struct class_1461b15b0 *a2);

#ifdef __cplusplus
}
#endif
