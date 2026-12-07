#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"

#define FD_SLOTS_class_1463d9c70 FD_SLOTS_class_1465adee0
struct class_1463d9c70_vtbl { FD_SLOTS_class_1463d9c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9c70_vtbl) == 144, "");
#define FD_FIELDS_class_1463d9c70 FD_FIELDS_class_1465adee0
struct class_1463d9c70 { union { struct class_1463d9c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d9c70 
#ifdef __cplusplus
int8_t vf11(); struct class_1463d9c70 * ctor(struct s_140f31930_1 *a2); struct class_1463d9c70 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf5(uint32_t a2, uint8_t a3); void dtor(); void vf12(); void vf4(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9c70) == 1640, "");
struct s_140daa8f0_32 {
    uint8_t _pad_0x0[852];
    uint8_t f0x354_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa8f0_32) == 853, "");
#define s_140daaa10_0 class_1463d9c70

struct class_1463d9c70;
#define s_140daaa10_0 class_1463d9c70
struct class_1463d9c70;

int32_t sub_140daaa10(struct s_140daaa10_0 *a1);

#ifdef __cplusplus
}
#endif
