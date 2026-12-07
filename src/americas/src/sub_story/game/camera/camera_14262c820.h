#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_14262c820_32 s_140001550_32
#define s_14262c820_33 s_140001550_33
#define s_14262c8f0_1 s_14262b7f0_1

#define FD_SLOTS_class_146204560 FD_SLOTS_class_1465b5ac0 \
    fn_t vf12;
struct class_146204560_vtbl { FD_SLOTS_class_146204560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204560_vtbl) == 104, "");
#define FD_FIELDS_class_146204560 FD_FIELDS_class_1465b5ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_146204560 { union { struct class_146204560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204560 
#ifdef __cplusplus
int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146204560) == 40, "");

struct class_146204560;
struct s_14262b7f0_1;

extern uint64_t g_1476d1ab8;
extern uint64_t g_1476d1abd;
extern uint8_t g_1476d1ac5[];
extern uint8_t g_1476d1ac6[];
extern uint8_t g_1476d1ad3[];
extern uint32_t g_1476d1ad4;

uint64_t class_146204560__vf3(void);
uint64_t class_146204560__vf8(void);
void sub_14262c9e0(void);

#ifdef __cplusplus
}
#endif
