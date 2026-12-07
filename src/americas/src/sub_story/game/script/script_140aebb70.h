#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1426aaa30.h"
#define s_140aebb70_0 s_1406d39f0_32
#define s_140aebb70_1 s_1400095e0_32
#define s_140aebb70_2 s_140003fc0_0

#define FD_SLOTS_class_1462b0540 FD_SLOTS_class_1462b0590 \
    fn_t vf9;
struct class_1462b0540_vtbl { FD_SLOTS_class_1462b0540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0540_vtbl) == 80, "");
#define FD_FIELDS_class_1462b0540 FD_FIELDS_class_1462b0590 \
    uint64_t f0x538_64; \
    uint64_t f0x540_64; \
    uint32_t f0x548_32; \
    uint8_t _pad_0x54c[8]; \
    uint32_t f0x554_32;
struct class_1462b0540 { union { struct class_1462b0540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b0540 
#ifdef __cplusplus
struct class_1462b0540 * ctor(); uint64_t vf1(struct s_1401b3190_35 *a2, uint32_t a3); uint64_t vf7(); uint64_t vf9(struct s_1401b3190_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0540) == 1368, "");

struct class_1462b0540;
struct s_1400095e0_32;
struct s_140003fc0_0;

void sub_140aebb70(struct class_1462b0540 *a1, struct s_140aebb70_1 *a2, struct s_140aebb70_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
