#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"
#define s_140f7ba40_32 s_1405a9ef0_35
#define s_140f7ba40_33 s_1401a8fa0_51

#define FD_SLOTS_class_14664d650 FD_SLOTS_class_146644060
struct class_14664d650_vtbl { FD_SLOTS_class_14664d650 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664d650_vtbl) == 88, "");
#define FD_FIELDS_class_14664d650 FD_FIELDS_class_146644060 \
    uint8_t _pad_0x1a[6];
struct class_14664d650 { union { struct class_14664d650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664d650 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664d650) == 32, "");

struct class_14664d650;
struct s_14004dc20_0;

int32_t sub_140f7ba40(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
