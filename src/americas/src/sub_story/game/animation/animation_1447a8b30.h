#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407e0090.h"

#define FD_SLOTS_class_14667a490 FD_SLOTS_class_14667a370
struct class_14667a490_vtbl { FD_SLOTS_class_14667a490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a490_vtbl) == 144, "");
#define FD_FIELDS_class_14667a490 FD_FIELDS_class_14667a370
struct class_14667a490 { union { struct class_14667a490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a490 
#ifdef __cplusplus
int32_t vf17(); int8_t vf4(uint32_t a2); int8_t vf5(int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5); struct class_14667a490 * ctor(void *a2); struct class_14667a490 * ctor_2(); struct class_14667a490 * deleting_dtor(uint32_t a2); struct class_14667a490 * vf2(); uint64_t vf3(struct s_140086830_43 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a490) == 856, "");

struct class_14667a490;

struct class_14667a490 *sub_1447a8b30(void);

#ifdef __cplusplus
}
#endif
