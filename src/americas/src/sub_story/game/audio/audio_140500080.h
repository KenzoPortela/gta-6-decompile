#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#define s_140500120_32 s_140500080_32
#define s_1405001a0_32 s_140500080_32
#define s_140500120_34 s_140006000_32
#define s_1405001a0_34 s_140001830_35
#define s_1405001a0_35 s_140168500_37
#define s_1405001a0_36 s_140006000_32

#define FD_SLOTS_class_1461fb980 FD_SLOTS_class_1461fb310
struct class_1461fb980_vtbl { FD_SLOTS_class_1461fb980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb980_vtbl) == 144, "");
#define FD_FIELDS_class_1461fb980 FD_FIELDS_class_1461fb310
struct class_1461fb980 { union { struct class_1461fb980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fb980 
#ifdef __cplusplus
struct class_1461fb980 * ctor(struct s_1400065c0_32 *a2, uint64_t a3, void *a4); struct class_1461fb980 * deleting_dtor(uint32_t a2); uint64_t vf11(); void vf16(struct s_140001550_33 *a2); void vf17(uint32_t a2); void vf5(uint64_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb980) == 1640, "");
struct s_140500080_32 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500080_32) == 848, "");
struct s_1405000f0_32 {
    uint8_t _pad_0x0[8282];
    uint8_t f0x205a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405000f0_32) == 8283, "");
struct s_140500120_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500120_33) == 16, "");
struct s_1405001a0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405001a0_33) == 16, "");
#define s_140500120_0 class_1461fb980
#define s_1405001a0_0 class_1461fb980
#define s_1405000f0_0 class_1462e6510

struct class_1461fb980;
struct class_146300e48;
#define s_1405000f0_0 class_1462e6510
struct class_1462e6510;

int8_t sub_1405000f0(struct s_1405000f0_0 *a1);
void sub_140500120(struct class_1461fb980 *a1);
void sub_1405001a0(struct class_1461fb980 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
