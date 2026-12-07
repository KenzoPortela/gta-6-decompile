#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_14108aa80_32 s_140094bc0_1
#define s_14108abe0_0 s_140007210_32

#define FD_SLOTS_class_1461b6c00 FD_SLOTS_class_1461a9ca0
struct class_1461b6c00_vtbl { FD_SLOTS_class_1461b6c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6c00_vtbl) == 152, "");
#define FD_FIELDS_class_1461b6c00 FD_FIELDS_class_1461a9ca0
struct class_1461b6c00 { union { struct class_1461b6c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6c00 
#ifdef __cplusplus
struct class_1461b6c00 * ctor(); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6c00) == 136, "");
struct s_14108aa80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108aa80_1) == 16, "");

struct class_1461b6c00;
struct class_1463178b0;
struct s_140007210_32;

void sub_14108abd0(void *a1);
double sub_14108abe0(struct s_14108abe0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
