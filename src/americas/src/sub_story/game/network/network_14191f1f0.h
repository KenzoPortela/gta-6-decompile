#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"

#define FD_SLOTS_class_1461b9ae0 FD_SLOTS_class_1461aa870 \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1461b9ae0_vtbl { FD_SLOTS_class_1461b9ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9ae0_vtbl) == 200, "");
#define FD_FIELDS_class_1461b9ae0 FD_FIELDS_class_1461aa870
struct class_1461b9ae0 { union { struct class_1461b9ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b9ae0 
#ifdef __cplusplus
int32_t vf20(uint8_t a2); int32_t vf21(uint8_t a2); struct class_1461b9ae0 * ctor(); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9ae0) == 136, "");

struct class_1461aa870;
struct class_1461b9ae0;

extern const uint8_t g_1461aa870[];
extern const uint8_t g_1461b9ae0[];

struct class_1461b9ae0 *sub_14191f1f0(void);

#ifdef __cplusplus
}
#endif
