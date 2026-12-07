#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140686620.h"

#define FD_SLOTS_class_14633fb20 FD_SLOTS_class_14633fb00
struct class_14633fb20_vtbl { FD_SLOTS_class_14633fb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fb20_vtbl) == 24, "");
#define FD_FIELDS_class_14633fb20 FD_FIELDS_class_14633fb00 \
    uint64_t f0x20_64;
struct class_14633fb20 { union { struct class_14633fb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fb20 
#ifdef __cplusplus
struct class_14633fb20 * ctor(); struct class_14633fb20 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_142be80f0_2 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633fb20) == 40, "");

struct class_14633fb20;

void sub_142be80b0(uint64_t a1, struct class_14633fb20 *a2);

#ifdef __cplusplus
}
#endif
