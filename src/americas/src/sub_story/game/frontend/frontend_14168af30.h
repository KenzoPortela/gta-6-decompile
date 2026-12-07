#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_14168af30_32 s_1400016d0_33
#define s_14168af30_34 s_140cb95f0_0
#define s_14168af30_33 s_140f23320_35
#define s_14168af30_35 s_1401148f0_33
#define s_14168af30_36 s_1405e3960_36
#define s_14168af30_37 s_1400019e0_34
#define s_14168b240_0 s_1400ea7f0_37
#define s_14168b2b0_32 s_140036d30_32
#define s_14168b2d0_32 s_140001440_32
#define s_14168b2d0_33 s_140302d90_32
#define s_14168b2d0_34 s_140437550_32
#define s_14168b2d0_35 s_140003c30_33
#define s_14168b2d0_36 s_140437550_32
#define s_14168b5e0_32 s_140001440_32

#define FD_SLOTS_class_1466cc510 FD_SLOTS_class_14620ae90
struct class_1466cc510_vtbl { FD_SLOTS_class_1466cc510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cc510_vtbl) == 1152, "");
#define FD_FIELDS_class_1466cc510 FD_FIELDS_class_14620ae90
struct class_1466cc510 { union { struct class_1466cc510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cc510 
#ifdef __cplusplus
int32_t vf3(); int32_t vf86(struct s_1400016d0_33 *a2); int8_t vf2(struct s_145eb9a50_1 *a2); struct class_1466cc510 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cc510) == 1640, "");
#define s_14168af30_0 class_1466ca950

struct class_1466ca950;
struct class_1466cc510;
struct s_1400ea7f0_37;

extern const uint8_t g_1466cc510[];
extern uint32_t g_14a02dc60;
extern uint32_t g_14a02dc64;

void sub_14168af30(struct class_1466ca950 *a1);
int8_t sub_14168b200(uint32_t a1);
int32_t sub_14168b210(uint32_t a1);
int8_t sub_14168b240(struct s_14168b240_0 *a1, int32_t a2);
int8_t sub_14168b2b0(void);
void sub_14168b2d0(uint64_t a1, struct class_1466cc510 *a2, float a3, uint128_t a4);
void sub_14168b5e0(void *a1, int32_t a2, struct class_1466cc510 *a3);

#ifdef __cplusplus
}
#endif
