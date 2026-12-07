#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_1426edef0_1 s_1400016d0_33
#define s_1426ede20_1 s_14102a5b0_1
#define s_1426ede60_0 s_140225460_33
#define s_1426ede60_32 s_140001440_34
#define s_1426edef0_32 s_140001440_34
#define s_1426edef0_33 s_140082570_33
#define s_1426edef0_34 s_140001440_34
#define s_1426ee2f0_32 s_1400019e0_34
#define s_1408710a0_1 s_1400016d0_33

#define FD_SLOTS_class_146219260 FD_SLOTS_class_14620ae90
struct class_146219260_vtbl { FD_SLOTS_class_146219260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146219260_vtbl) == 1152, "");
#define FD_FIELDS_class_146219260 FD_FIELDS_class_14620ae90
struct class_146219260 { union { struct class_146219260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146219260 
#ifdef __cplusplus
float vf115(void *a2, void *a3, void *a4); int32_t vf86(struct s_1400016d0_33 *a2); int8_t vf2(struct s_14102a5b0_1 *a2); struct class_146219260 * ctor(uint32_t a2, uint32_t a3); struct class_146219260 * deleting_dtor(uint32_t a2); struct class_146219260 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146219260) == 1640, "");
#define s_1426ee2d0_0 class_146219260
#define s_1426edd70_32 class_146628a10

struct class_146219260;
struct s_1400016d0_33;
struct s_14102a5b0_1;
struct s_140225460_33;
struct s_1400016d0_33;

extern const uint8_t g_146219260[];
extern uint32_t g_1477b1a38;
extern uint32_t g_1477b1a3c;
extern uint32_t g_1477b1a40;
extern uint32_t g_1477b1a44;
extern uint32_t g_1477b1a48;
extern uint32_t g_1477b1a4c;

int32_t sub_1426ede50(void);
void *sub_1426ede60(struct s_1426ede60_0 *a1, void *a2);
void sub_1426ee2d0(struct class_146219260 *a1);
void sub_1426ee2f0(struct s_1408710a0_1 *a1, void *a2);

#ifdef __cplusplus
}
#endif
