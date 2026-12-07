#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141324d70.h"
#define s_14161b600_2 s_1400016d0_33

#define FD_SLOTS_class_1463ebb80 FD_SLOTS_class_1463ebb10
struct class_1463ebb80_vtbl { FD_SLOTS_class_1463ebb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebb80_vtbl) == 104, "");
#define FD_FIELDS_class_1463ebb80 FD_FIELDS_class_1463ebb10
struct class_1463ebb80 { union { struct class_1463ebb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ebb80 
#ifdef __cplusplus
struct class_1463ebb80 * ctor(uint64_t a2, struct s_1400016d0_33 *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebb80) == 41, "");
#define s_14332a4c0_32 class_146628a10
#define s_14332a5b0_32 class_146628a10

struct s_1400016d0_33;

extern const uint8_t g_1463f7ee0[];
extern uint32_t g_14856957c;
extern uint32_t g_1485695b4;
extern uint32_t g_1485695ec;
extern uint32_t g_148569624;

int32_t class_1463f7f50__vf0(void);
int32_t sub_14332a4a0(void);
void sub_14332a4b0(void *a1, struct s_14161b600_2 *a2, void *a3, uint8_t a4);
void sub_14332a4c0(uint64_t a1, struct s_14161b600_2 *a2, void *a3);
int32_t class_1463ebb80__vf0(void);
void sub_14332a5b0(uint64_t a1, struct s_14161b600_2 *a2, void *a3);
int32_t class_1463f7ee0__vf0(void);

#ifdef __cplusplus
}
#endif
