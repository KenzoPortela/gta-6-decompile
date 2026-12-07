#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#define s_141dc7aa0_34 s_1400016d0_33
#define s_141dc7aa0_35 s_1400016d0_33
#define s_141dc7aa0_3 s_1402eb290_0
#define s_141dc7aa0_32 s_140001140_32
#define s_141dc7aa0_33 s_140014c20_0
#define s_141dc7aa0_36 s_140ba2230_37
#define s_141dc7aa0_37 s_1400535c0_34
#define s_141dc7aa0_38 s_140001550_33
#define s_141dc7aa0_40 s_141363d90_33

#define FD_SLOTS_class_146328650 FD_SLOTS_class_146328ac0
struct class_146328650_vtbl { FD_SLOTS_class_146328650 } __attribute__((packed));
_Static_assert(sizeof(struct class_146328650_vtbl) == 1128, "");
#define FD_FIELDS_class_146328650 FD_FIELDS_class_146328ac0
struct class_146328650 { union { struct class_146328650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146328650 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); struct class_146328650 * ctor(void *a2, struct s_1400095e0_32 *a3); struct class_146328650 * deleting_dtor(uint32_t a2); struct class_146328650 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146328650) == 1640, "");
struct s_141dc7aa0_39 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[880];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc7aa0_39) == 1096, "");

struct s_1402eb290_0;

void sub_141dc7aa0(void *a1, void *a2, uint32_t a3, struct s_141dc7aa0_3 *a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
