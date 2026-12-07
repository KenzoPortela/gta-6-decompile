#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc60.h"
#define s_1403439c0_32 s_1400c1000_0
#define s_1403438e0_0 s_14031c560_0
#define s_140343910_0 s_140300670_0
#define s_140343910_32 s_14004cb50_0
#define s_140343950_32 s_14004cb50_0
#define s_140343a50_0 s_140343950_32
#define s_1403439c0_0 s_14031c590_0
#define s_140343a90_0 s_140095400_0

#define FD_SLOTS_class_1465c2970 FD_SLOTS_class_1465bd5b0
struct class_1465c2970_vtbl { FD_SLOTS_class_1465c2970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2970_vtbl) == 64, "");
#define FD_FIELDS_class_1465c2970 FD_FIELDS_class_1465bd5b0
struct class_1465c2970 { union { struct class_1465c2970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c2970 
#ifdef __cplusplus
struct class_1465c2970 * ctor(uint64_t a2, uint64_t a3); struct class_1465c2970 * deleting_dtor(uint32_t a2); void * vf1(void *a2); void vf3(void *a2, void *a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2970) == 65, "");
#define s_1403438c0_0 class_1465bbc30

struct class_1465bbc30;
struct class_1465c2970;
struct s_14031c560_0;
struct s_140300670_0;
struct s_14031c590_0;
struct s_14004cb50_0;
struct s_140095400_0;

void sub_1403438e0(struct s_1403438e0_0 *a1);
void *sub_140343910(struct s_140343910_0 *a1);
void sub_1403439c0(struct s_1403439c0_0 *a1);
void sub_140343a50(struct s_140343a50_0 *a1);
void sub_140343a80(struct s_140343a90_0 *a1);
void sub_140343a90(struct s_140343a90_0 *a1);

#ifdef __cplusplus
}
#endif
