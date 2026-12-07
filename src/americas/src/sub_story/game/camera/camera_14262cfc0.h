#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_14262cfc0_1 s_14262b7f0_1

#define FD_SLOTS_class_1462049c0 FD_SLOTS_class_1465b5ac0 \
    fn_t vf12;
struct class_1462049c0_vtbl { FD_SLOTS_class_1462049c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462049c0_vtbl) == 104, "");
#define FD_FIELDS_class_1462049c0 FD_FIELDS_class_1465b5ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_1462049c0 { union { struct class_1462049c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462049c0 
#ifdef __cplusplus
int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462049c0) == 40, "");

struct class_1462049c0;
struct s_14262b7f0_1;


#ifdef __cplusplus
}
#endif
