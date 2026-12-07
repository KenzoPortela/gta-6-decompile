#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a840.h"
#define s_1407b71d0_32 s_1400c1000_0
#define s_1407b7150_0 s_1406534e0_32
#define s_1407b7180_32 s_14004cb50_0
#define s_1407b71d0_0 s_1402618a0_32

#define FD_SLOTS_class_1465c2a30 FD_SLOTS_class_1465bd4b0
struct class_1465c2a30_vtbl { FD_SLOTS_class_1465c2a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2a30_vtbl) == 64, "");
#define FD_FIELDS_class_1465c2a30 FD_FIELDS_class_1465bd4b0
struct class_1465c2a30 { union { struct class_1465c2a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c2a30 
#ifdef __cplusplus
struct class_1465c2a30 * ctor(uint64_t a2); struct class_1465c2a30 * deleting_dtor(uint32_t a2); uint64_t vf5(); void * vf1(void *a2); void * vf6(); void * vf7(void *a2); void vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2a30) == 113, "");
#define s_1407b7130_0 class_1465bbb40

struct class_1465bbb40;
struct class_1465c2a30;
struct s_1406534e0_32;
struct s_1402618a0_32;

void sub_1407b7150(struct s_1407b7150_0 *a1);
void sub_1407b71d0(struct s_1407b71d0_0 *a1);

#ifdef __cplusplus
}
#endif
