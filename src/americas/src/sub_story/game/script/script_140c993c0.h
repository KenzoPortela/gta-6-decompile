#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"
#define s_140c99400_32 s_1405a9ef0_35

#define FD_SLOTS_class_14664d710 FD_SLOTS_class_146644060
struct class_14664d710_vtbl { FD_SLOTS_class_14664d710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664d710_vtbl) == 88, "");
#define FD_FIELDS_class_14664d710 FD_FIELDS_class_146644060 \
    uint8_t _pad_0x1a[6];
struct class_14664d710 { union { struct class_14664d710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664d710 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664d710) == 32, "");
struct s_140c99400_33 {
    uint8_t _pad_0x0[406];
    uint8_t f0x196_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c99400_33) == 407, "");

struct class_14664d710;
struct s_14004dc20_0;

int32_t sub_140c99400(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
