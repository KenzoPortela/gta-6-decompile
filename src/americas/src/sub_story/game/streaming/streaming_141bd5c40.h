#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14270b020.h"
#define s_141bd5c40_1 s_140001140_32
#define s_141bd5c40_33 s_141bd5c40_32
#define s_141bd5c40_34 s_141bd5c40_32
#define s_141bd6180_32 s_1405334e0_37
#define s_141bd6180_34 s_1400f68b0_32
#define s_141bd6180_37 s_140c16380_38
#define s_145416470_1 s_1401eb240_34

#define FD_SLOTS_class_146257020 FD_SLOTS_class_1462de4c0
struct class_146257020_vtbl { FD_SLOTS_class_146257020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146257020_vtbl) == 1128, "");
#define FD_FIELDS_class_146257020 FD_FIELDS_class_1462de4c0
struct class_146257020 { union { struct class_146257020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146257020 
#ifdef __cplusplus
struct class_146257020 * ctor(uint32_t a2); struct class_146257020 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146257020) == 1640, "");
struct s_141bd5c40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd5c40_32) == 44, "");
struct s_141bd6180_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd6180_33) == 56, "");
struct s_141bd6180_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd6180_35) == 68, "");
struct s_141bd6180_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd6180_36) == 68, "");

struct class_146325c30;
struct s_140001140_32;
struct s_1401eb240_34;

int8_t sub_141bd6180(struct class_146325c30 *a1, struct s_145416470_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
