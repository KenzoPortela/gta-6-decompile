#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"
#define s_140762e30_32 s_1405a9ef0_35

#define FD_SLOTS_class_14664d5f0 FD_SLOTS_class_146644060
struct class_14664d5f0_vtbl { FD_SLOTS_class_14664d5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664d5f0_vtbl) == 88, "");
#define FD_FIELDS_class_14664d5f0 FD_FIELDS_class_146644060 \
    uint8_t _pad_0x1a[6];
struct class_14664d5f0 { union { struct class_14664d5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664d5f0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664d5f0) == 32, "");
struct s_140762e30_33 {
    uint8_t _pad_0x0[404];
    uint8_t f0x194_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140762e30_33) == 405, "");

struct class_14664d5f0;
struct s_14004dc20_0;

int32_t sub_140762e30(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
