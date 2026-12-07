#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1418a5520.h"

#define FD_SLOTS_class_14631a360 FD_SLOTS_class_14630e7f0
struct class_14631a360_vtbl { FD_SLOTS_class_14631a360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a360_vtbl) == 176, "");
#define FD_FIELDS_class_14631a360 FD_FIELDS_class_14630e7f0 \
    uint8_t _pad_0x10[8];
struct class_14631a360 { union { struct class_14631a360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a360 
#ifdef __cplusplus
uint64_t vf7(struct s_1402ed250_34 *a2); uint64_t vf8(struct s_1402ed250_34 *a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a360) == 24, "");

struct class_14631a360;

extern const uint8_t g_14631a360[];

void sub_142a477b0(uint64_t a1, struct class_14631a360 *a2);

#ifdef __cplusplus
}
#endif
