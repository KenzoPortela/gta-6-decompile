#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_1411c2a30_2 s_140196350_32

#define FD_SLOTS_class_1461b6940 FD_SLOTS_class_1461a9ca0
struct class_1461b6940_vtbl { FD_SLOTS_class_1461b6940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6940_vtbl) == 152, "");
#define FD_FIELDS_class_1461b6940 FD_FIELDS_class_1461a9ca0
struct class_1461b6940 { union { struct class_1461b6940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6940 
#ifdef __cplusplus
int32_t vf8(struct class_1463178b0 *a2); struct class_1461b6940 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6940) == 136, "");
struct s_1411c29b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c29b0_1) == 24, "");

struct class_1461b6940;
struct class_1463178b0;
struct s_140196350_32;

void sub_1411c2a20(void *a1);
void sub_1411c2a30(uint32_t a1, uint32_t a2, struct s_1411c2a30_2 *a3);

#ifdef __cplusplus
}
#endif
