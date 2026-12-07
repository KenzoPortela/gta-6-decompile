#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#define s_14050f6e0_0 s_140004ce0_1

#define FD_SLOTS_class_1463d7460 FD_SLOTS_class_1463d7650
struct class_1463d7460_vtbl { FD_SLOTS_class_1463d7460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7460_vtbl) == 32, "");
#define FD_FIELDS_class_1463d7460 FD_FIELDS_class_1463d7650
struct class_1463d7460 { union { struct class_1463d7460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7460 
#ifdef __cplusplus
struct class_1463d7460 * ctor(); struct class_1463d7460 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7460) == 408, "");

struct class_1463d7460;
struct s_140004ce0_1;
struct s_14050f9d0_2;

uint64_t sub_14050f6e0(struct s_14050f6e0_0 *a1, struct s_14050f9d0_2 *a2, struct class_1463d7460 *a3);

#ifdef __cplusplus
}
#endif
