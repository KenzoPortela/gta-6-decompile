#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_142702920.h"
#define s_142532380_0 s_1400016d0_33
#define s_142532850_0 s_1400016d0_33
#define s_142532850_32 s_1400016d0_33
#define s_142532380_2 s_1400b2bd0_32
#define s_142532380_33 s_1400b2bd0_32
#define s_142532810_0 s_1400b2bd0_32
#define s_142532850_1 s_1400b2bd0_32
#define s_142532850_33 s_1400b2bd0_32
#define s_142532380_36 s_1401d85a0_36
#define s_142532810_32 s_1401d85a0_36
#define s_1425329d0_0 s_1401d85a0_36
#define s_142532380_1 s_140613c50_34
#define s_142532380_32 s_140001550_32
#define s_142532380_35 s_140003340_34
#define s_142532380_37 s_140003a10_33
#define s_142532380_38 s_140003a10_33
#define s_142532380_39 s_140003a10_33
#define s_142532380_40 s_140003a10_33
#define s_142532380_41 s_140003a10_33
#define s_142532380_42 s_140003a10_33
#define s_142532380_43 s_140003a10_33
#define s_142532810_34 s_140057c80_38
#define s_142532850_35 s_140057c80_38
#define s_142532850_36 s_1407494e0_37

#define FD_SLOTS_class_1462414b0 FD_SLOTS_class_1462cf0b0
struct class_1462414b0_vtbl { FD_SLOTS_class_1462414b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462414b0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462414b0 FD_FIELDS_class_1462cf0b0
struct class_1462414b0 { union { struct class_1462414b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462414b0 
#ifdef __cplusplus
struct class_1462414b0 * ctor(void *a2, uint64_t a3); struct class_1462414b0 * ctor_2(void *a2, struct s_140007b80_0 *a3); struct class_1462414b0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462414b0) == 1640, "");
struct s_142532380_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142532380_34) == 32, "");
struct s_142532810_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142532810_33) == 24, "");
struct s_142532850_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142532850_34) == 24, "");

struct s_1400016d0_33;
struct s_140613c50_34;
struct s_1400b2bd0_32;
struct s_1400b2bd0_32;
struct s_1400016d0_33;
struct s_1400b2bd0_32;
struct s_1401d85a0_36;

int32_t sub_142532380(struct s_142532380_0 *a1, struct s_142532380_1 *a2, struct s_142532380_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6);
int8_t sub_142532810(struct s_142532810_0 *a1);
int32_t sub_142532850(struct s_142532850_0 *a1, struct s_142532850_1 *a2, int32_t a3);
int8_t sub_1425329d0(struct s_1425329d0_0 *a1);
int8_t sub_1425329f0(void *a1);

#ifdef __cplusplus
}
#endif
