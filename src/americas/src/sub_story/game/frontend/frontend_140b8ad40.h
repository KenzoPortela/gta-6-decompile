#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141c38f10.h"
#define s_140b8ad80_32 s_1400016d0_33
#define s_140b8ad80_33 s_1402cd640_33
#define s_140b8ad80_34 s_140057c80_38

#define FD_SLOTS_class_1464b9910 FD_SLOTS_class_1464b93d0
struct class_1464b9910_vtbl { FD_SLOTS_class_1464b9910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464b9910_vtbl) == 1336, "");
#define FD_FIELDS_class_1464b9910 FD_FIELDS_class_1464b93d0
struct class_1464b9910 { union { struct class_1464b9910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464b9910 
#ifdef __cplusplus
int32_t vf165(void *a2, struct s_1406d2d80_0 *a3); int32_t vf50(void *a2); int32_t vf55(void *a2); struct class_1464b9910 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464b9910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464b9910) == 172232, "");
#define s_140b8ad80_0 class_1464b9910

struct class_1464b9910;

void sub_140b8ad80(struct class_1464b9910 *a1, void *a2, void *a3);
int8_t sub_140b8af00(uint32_t a1);

#ifdef __cplusplus
}
#endif
