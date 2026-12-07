#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_14262caf0_32 s_140001550_32
#define s_14262caf0_33 s_140001550_33
#define s_14262cbc0_1 s_14262b7f0_1

#define FD_SLOTS_class_146204800 FD_SLOTS_class_1465b5ac0 \
    fn_t vf12;
struct class_146204800_vtbl { FD_SLOTS_class_146204800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204800_vtbl) == 104, "");
#define FD_FIELDS_class_146204800 FD_FIELDS_class_1465b5ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_146204800 { union { struct class_146204800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204800 
#ifdef __cplusplus
int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146204800) == 40, "");

struct class_146204800;
struct s_14262b7f0_1;

extern const uint8_t g_146204800[];
extern uint64_t g_1476d1b78;
extern uint64_t g_1476d1b7d;
extern uint8_t g_1476d1b85[];
extern uint8_t g_1476d1b86[];
extern uint8_t g_1476d1b93[];
extern uint32_t g_1476d1b94;

void sub_14262ca10(uint32_t a1, void *a2, void *a3, void *a4);
uint64_t class_146204800__vf3(void);
uint64_t class_146204800__vf8(void);
void sub_14262ccb0(void);

#ifdef __cplusplus
}
#endif
