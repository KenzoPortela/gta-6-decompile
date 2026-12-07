#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422600a0.h"
#define s_142333570_1 s_1422cb850_1

#define FD_SLOTS_class_1461b96a0 FD_SLOTS_class_1461b9460
struct class_1461b96a0_vtbl { FD_SLOTS_class_1461b96a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b96a0_vtbl) == 176, "");
#define FD_FIELDS_class_1461b96a0 FD_FIELDS_class_1461b9460 \
    uint8_t _pad_0x88[168]; \
    uint32_t f0x130_32; \
    uint32_t f0x134_32; \
    uint32_t f0x138_32; \
    uint32_t f0x13c_32;
struct class_1461b96a0 { union { struct class_1461b96a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b96a0 
#ifdef __cplusplus
int32_t vf20(); int8_t vf21(); struct class_1461b96a0 * ctor(); struct class_1461b96a0 * deleting_dtor(uint32_t a2); uint64_t vf19(struct s_1422cb850_1 *a2); uint64_t vf8(struct class_1463178b0 *a2); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b96a0) == 320, "");
struct s_1422cb850_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422cb850_1) == 24, "");

struct class_14619d780;
struct class_1461b96a0;
struct s_1422cb850_1;
struct s_1422cb850_1;

void sub_1422cb910(struct class_1461b96a0 *a1, struct s_142333570_1 *a2);

#ifdef __cplusplus
}
#endif
