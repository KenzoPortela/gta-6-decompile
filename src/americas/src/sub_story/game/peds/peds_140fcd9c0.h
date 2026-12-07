#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#define s_140fcd9e0_2 s_1400016d0_33

#define FD_SLOTS_class_1463d7d90 FD_SLOTS_class_1463d5c40
struct class_1463d7d90_vtbl { FD_SLOTS_class_1463d7d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7d90_vtbl) == 136, "");
#define FD_FIELDS_class_1463d7d90 FD_FIELDS_class_1463d5c40
struct class_1463d7d90 { union { struct class_1463d7d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7d90 
#ifdef __cplusplus
struct class_1463d7d90 * ctor(); uint64_t vf16(uint8_t a2, uint32_t a3); void vf9(void *a2, struct s_142003720_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7d90) == 536, "");
#define s_140fcd9e0_0 class_1463d7d90

#define s_140fcd9e0_0 class_1463d7d90
struct class_1463d7d90;
struct s_1400016d0_33;

void sub_140fcd9c0(struct s_140fcd9e0_0 *a1, uint8_t a2, void *a3, struct s_140fcd9e0_2 *a4);
void sub_140fcd9e0(struct s_140fcd9e0_0 *a1, void *a2, struct s_140fcd9e0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
