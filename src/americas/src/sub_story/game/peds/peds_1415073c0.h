#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_142707be0.h"
#include "americas/src/sub_story/game/weapons/weapons_142707c40.h"
#define s_141507fe0_2 s_1400016d0_33
#define s_141507fe0_3 s_1400016d0_33
#define s_1415073f0_33 s_140005570_0
#define s_141507910_0 s_140005570_0
#define s_1415073f0_36 s_14003e7a0_42
#define s_141507910_33 s_1402eb290_0
#define s_141507e10_2 s_1402eb290_0
#define s_141507fe0_0 s_1402eb290_0
#define s_1415073c0_0 s_140007210_32
#define s_1415073f0_32 s_141135f50_33
#define s_1415073f0_34 s_140002320_36
#define s_1415073f0_35 s_14005d3e0_34
#define s_1415073f0_37 s_140051d40_34
#define s_1415073f0_38 s_140051d40_34
#define s_1415073f0_40 s_140001440_32
#define s_1415077b0_32 s_1400095e0_32
#define s_141507910_32 s_140072420_39
#define s_141507910_34 s_14003d350_38
#define s_141507910_35 s_1400019e0_34
#define s_141507910_36 s_1400095e0_32
#define s_141507910_37 s_140001140_32
#define s_141507910_38 s_140001550_33
#define s_141507910_39 s_140072420_39
#define s_141507910_40 s_140001550_33
#define s_141507910_41 s_140001140_32
#define s_141507e10_32 s_1400095e0_32
#define s_141507e10_33 s_140001550_33
#define s_141507e10_34 s_140001550_33
#define s_141508360_32 s_140003fc0_0
#define s_141508360_33 s_140d88730_38

#define FD_SLOTS_class_14624dcd0 FD_SLOTS_class_1462d6410
struct class_14624dcd0_vtbl { FD_SLOTS_class_14624dcd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624dcd0_vtbl) == 1128, "");
#define FD_SLOTS_class_14624e140 FD_SLOTS_class_1462d6880
struct class_14624e140_vtbl { FD_SLOTS_class_14624e140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624e140_vtbl) == 1128, "");
#define FD_FIELDS_class_14624dcd0 FD_FIELDS_class_1462d6410
struct class_14624dcd0 { union { struct class_14624dcd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624dcd0 
#ifdef __cplusplus
struct class_14624dcd0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5); struct class_14624dcd0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624dcd0) == 1640, "");
#define FD_FIELDS_class_14624e140 FD_FIELDS_class_1462d6880
struct class_14624e140 { union { struct class_14624e140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624e140 
#ifdef __cplusplus
struct class_14624e140 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5); struct class_14624e140 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624e140) == 1640, "");
struct s_1415073f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415073f0_0) == 37, "");
struct s_1415073f0_39 {
    uint8_t _pad_0x0[5200];
    uint8_t f0x1450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415073f0_39) == 5201, "");

struct s_140007210_32;
struct s_1415073f0_0;
struct s_140005570_0;
struct s_1402eb290_0;
struct s_1402eb290_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_14632b610[];
extern uint8_t g_14a1e8941;

int32_t sub_1415073c0(struct s_1415073c0_0 *a1);
int32_t sub_1415073f0(struct s_1415073f0_0 *a1, void *a2);
int8_t sub_1415077b0(uint32_t a1, void *a2, void *a3);
int8_t sub_141507910(struct s_141507910_0 *a1, uint64_t a2, uint64_t a3);
void sub_141507e10(uint32_t a1, void *a2, struct s_141507e10_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_141507fe0(struct s_141507fe0_0 *a1, uint32_t a2, struct s_141507fe0_2 *a3, struct s_141507fe0_3 *a4);
void sub_141508360(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
