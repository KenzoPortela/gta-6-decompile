#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"

#define FD_SLOTS_class_14652d830 FD_SLOTS_class_14652d710
struct class_14652d830_vtbl { FD_SLOTS_class_14652d830 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d830_vtbl) == 56, "");
#define FD_FIELDS_class_14652d830 FD_FIELDS_class_14652d710 \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_14652d830 { union { struct class_14652d830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d830 
#ifdef __cplusplus
struct class_14652d830 * ctor(); void vf1(struct s_14576aa10_1 *a2, struct s_14576aa10_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d830) == 80, "");

struct class_14652d830;

void sub_143b79640(uint64_t a1, struct class_14652d830 *a2);

#ifdef __cplusplus
}
#endif
