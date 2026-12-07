#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#define s_141e25070_0 s_1400016d0_33
#define s_141e25070_32 s_1400262f0_0
#define s_141e25070_33 s_14000b5b0_33
#define s_141e25070_34 s_1400262f0_0
#define s_141e25070_35 s_140072420_39
#define s_141e25070_36 s_14025b9a0_37

#define FD_SLOTS_class_146327d70 FD_SLOTS_class_1463281e0
struct class_146327d70_vtbl { FD_SLOTS_class_146327d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327d70_vtbl) == 1128, "");
#define FD_FIELDS_class_146327d70 FD_FIELDS_class_1463281e0
struct class_146327d70 { union { struct class_146327d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327d70 
#ifdef __cplusplus
int32_t vf7(struct s_140001830_35 *a2, uint32_t a3); struct class_146327d70 * ctor(struct s_140001830_35 *a2, struct s_1400095e0_32 *a3); struct class_146327d70 * deleting_dtor(uint32_t a2); struct class_146327d70 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327d70) == 1640, "");

struct s_1400016d0_33;

void sub_141e25070(struct s_141e25070_0 *a1);

#ifdef __cplusplus
}
#endif
