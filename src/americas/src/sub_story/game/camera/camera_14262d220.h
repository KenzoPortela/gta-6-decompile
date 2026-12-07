#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_14262d220_32 s_140001550_32
#define s_14262d220_33 s_140001550_33
#define s_14262d2f0_1 s_14262b7f0_1

#define FD_SLOTS_class_1462046b0 FD_SLOTS_class_1465b5ac0 \
    fn_t vf12;
struct class_1462046b0_vtbl { FD_SLOTS_class_1462046b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462046b0_vtbl) == 104, "");
#define FD_FIELDS_class_1462046b0 FD_FIELDS_class_1465b5ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_1462046b0 { union { struct class_1462046b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462046b0 
#ifdef __cplusplus
int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462046b0) == 40, "");

struct class_1462046b0;
struct s_14262b7f0_1;

extern uint64_t g_1476d1b18;
extern uint64_t g_1476d1b1e;
extern uint8_t g_1476d1b26[];
extern uint8_t g_1476d1b27[];
extern uint8_t g_1476d1b35[];
extern uint32_t g_1476d1b38;

uint64_t class_1462046b0__vf3(void);
uint64_t class_1462046b0__vf8(void);
void sub_14262d3e0(void);

#ifdef __cplusplus
}
#endif
