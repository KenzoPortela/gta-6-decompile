#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_141416b90_33 s_140003340_34
#define s_141416c20_32 s_140001550_32
#define s_141416c20_33 s_140050480_35
#define s_141416c20_34 s_140001550_33

#define FD_SLOTS_class_146516590 FD_SLOTS_class_1463fa7c0
struct class_146516590_vtbl { FD_SLOTS_class_146516590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146516590_vtbl) == 1056, "");
#define FD_FIELDS_class_146516590 FD_FIELDS_class_1463fa7c0
struct class_146516590 {
    union {
        struct __attribute__((packed)) { union { struct class_146516590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146516590 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf17(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf32(uint32_t a2, struct s_1438be400_2 *a3, void *a4); int32_t vf58(); int8_t vf20(); int8_t vf21(); int8_t vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4); struct class_146516590 * ctor(struct s_1400016d0_33 *a2, struct s_140001830_35 *a3); struct class_146516590 * deleting_dtor(uint32_t a2); struct class_146516590 * vf4(); uint64_t vf12(); uint64_t vf31(); uint64_t vf76(uint32_t a2); void vf33(uint64_t a2, struct s_145d98430_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146516590) == 2936, "");
struct s_141416b90_16 {
    uint8_t _pad_0x0[1912];
    uint8_t f0x778_8;
    uint8_t _pad_0x779[3];
    uint32_t f0x77c_32;
    uint32_t f0x780_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416b90_16) == 1924, "");
#define s_141416b90_32 class_1462e6510
#define s_141416c20_0 class_1462e6510
#define s_141416b90_0 class_146516590

struct class_146516590;
#define s_141416c20_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_141416b90(struct class_146516590 *a1);
int8_t sub_141416c20(struct s_141416c20_0 *a1);

#ifdef __cplusplus
}
#endif
