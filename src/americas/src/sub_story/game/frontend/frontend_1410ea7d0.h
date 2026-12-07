#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#define s_1410ea7d0_32 s_1400016d0_33
#define s_1410ea7d0_33 s_1400016d0_33
#define s_1410ea7d0_34 s_14056bda0_33
#define s_1410ea7d0_35 s_140001440_34
#define s_1410ea7d0_36 s_1400019e0_34

#define FD_SLOTS_class_146663950 FD_SLOTS_class_14666b780 \
    fn_t vf132;
struct class_146663950_vtbl { FD_SLOTS_class_146663950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146663950_vtbl) == 1064, "");
#define FD_FIELDS_class_146663950 FD_FIELDS_class_14666b780
struct class_146663950 { union { struct class_146663950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146663950 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf21(); int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); int32_t vf29(); int32_t vf32(uint32_t a2, struct s_1446d4a10_2 *a3); int32_t vf35(); struct class_146663950 * ctor(struct s_1417731a0_1 *a2); struct class_146663950 * deleting_dtor(uint32_t a2); struct class_146663950 * vf4(); struct s_1400016d0_33 * vf95(); struct s_140f1af60_33 * vf31(); uint64_t vf132(void *a2); uint64_t vf59(uint64_t a2, struct s_142c39990_2 *a3); uint64_t vf87(); uint64_t vf94(); void vf117(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146663950) == 2936, "");
#define s_1410ea7d0_0 class_1463ca1c0

struct class_146663950;

extern uint32_t g_14a9518f0;
extern uint32_t g_14a9518f4;

int32_t sub_1410ea7d0(struct class_146663950 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
