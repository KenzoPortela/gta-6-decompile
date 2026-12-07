#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_14262cdc0_32 s_140001550_32
#define s_14262cdc0_33 s_140001550_33
#define s_14262ce90_1 s_14262b7f0_1

#define FD_SLOTS_class_146204640 FD_SLOTS_class_1465b5ac0 \
    fn_t vf12;
struct class_146204640_vtbl { FD_SLOTS_class_146204640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204640_vtbl) == 104, "");
#define FD_FIELDS_class_146204640 FD_FIELDS_class_1465b5ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_146204640 { union { struct class_146204640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204640 
#ifdef __cplusplus
int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146204640) == 40, "");

struct class_146204640;
struct s_14262b7f0_1;

extern const uint8_t g_146204640[];
extern uint64_t g_1476d1afc;
extern uint32_t g_1476d1b03;
extern uint8_t g_1476d1b07[];
extern uint8_t g_1476d1b08[];
extern uint8_t g_1476d1b13[];
extern uint32_t g_1476d1b14;

void sub_14262cce0(uint32_t a1, void *a2, void *a3, void *a4);
uint64_t class_146204640__vf3(void);
uint64_t class_146204640__vf8(void);
void sub_14262cf80(void);

#ifdef __cplusplus
}
#endif
