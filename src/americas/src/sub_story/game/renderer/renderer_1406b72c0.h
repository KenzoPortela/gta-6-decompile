#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b240.h"
#define s_1406b7360_32 s_1400c1000_0
#define s_1406b73e0_0 s_1400c1000_0
#define s_1406b72e0_0 s_1406534e0_32
#define s_1406b7310_32 s_14004cb50_0
#define s_1406b7360_0 s_1402618a0_32
#define s_1406b73e0_32 s_140001140_32

#define FD_SLOTS_class_1465c28b0 FD_SLOTS_class_1465bd4f0
struct class_1465c28b0_vtbl { FD_SLOTS_class_1465c28b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c28b0_vtbl) == 64, "");
#define FD_FIELDS_class_1465c28b0 FD_FIELDS_class_1465bd4f0
struct class_1465c28b0 { union { struct class_1465c28b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c28b0 
#ifdef __cplusplus
struct class_1465c28b0 * ctor(uint64_t a2, uint64_t a3); struct class_1465c28b0 * deleting_dtor(uint32_t a2); uint64_t vf5(); void * vf1(void *a2); void * vf6(); void * vf7(void *a2); void vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c28b0) == 113, "");
#define s_1406b72c0_0 class_1465bba50

struct class_1465bba50;
struct class_1465c28b0;
struct s_1406534e0_32;
struct s_1402618a0_32;
struct s_1400c1000_0;

void sub_1406b72e0(struct s_1406b72e0_0 *a1);
void sub_1406b7360(struct s_1406b7360_0 *a1);
uint64_t sub_1406b73e0(struct s_1406b73e0_0 *a1);

#ifdef __cplusplus
}
#endif
