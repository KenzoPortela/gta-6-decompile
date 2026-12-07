#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_14652ec60 FD_SLOTS_class_14652e780
struct class_14652ec60_vtbl { FD_SLOTS_class_14652ec60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ec60_vtbl) == 208, "");
#define FD_FIELDS_class_14652ec60 FD_FIELDS_class_14652e780
struct class_14652ec60 { union { struct class_14652ec60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652ec60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ec60) == 1640, "");

struct class_14652ec60;
struct s_1400016d0_33;

extern const uint8_t g_14652ec60[];

struct class_14652ec60 *class_14652f240__vf1(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1450caf90_0 *a4);

#ifdef __cplusplus
}
#endif
