#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_1411e4d90_1 s_140007b80_0

#define FD_SLOTS_class_14641c880 FD_SLOTS_class_14641c4c0
struct class_14641c880_vtbl { FD_SLOTS_class_14641c880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c880_vtbl) == 88, "");
#define FD_FIELDS_class_14641c880 FD_FIELDS_class_14641c4c0 \
    uint8_t _pad_0x308[8]; \
    uint64_t f0x310_64;
struct class_14641c880 { union { struct class_14641c880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c880 
#ifdef __cplusplus
struct class_14641c880 * ctor(struct s_140007b80_0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c880) == 792, "");
#define s_143546640_0 class_14641c880

struct class_14641c880;
struct s_140007b80_0;

void sub_143546640(struct class_14641c880 *a1);

#ifdef __cplusplus
}
#endif
