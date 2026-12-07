#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"
#define s_1405f25b0_32 s_1405a9ef0_35

#define FD_SLOTS_class_14664d3b0 FD_SLOTS_class_146644060
struct class_14664d3b0_vtbl { FD_SLOTS_class_14664d3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664d3b0_vtbl) == 88, "");
#define FD_FIELDS_class_14664d3b0 FD_FIELDS_class_146644060 \
    uint8_t _pad_0x1a[6];
struct class_14664d3b0 { union { struct class_14664d3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664d3b0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664d3b0) == 32, "");
struct s_1405f25b0_33 {
    uint8_t _pad_0x0[401];
    uint8_t f0x191_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f25b0_33) == 402, "");

struct class_14664d3b0;
struct s_14004dc20_0;

int32_t sub_1405f25b0(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
