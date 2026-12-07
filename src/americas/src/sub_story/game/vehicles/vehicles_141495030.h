#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141495030_32 s_140001440_34
#define s_1414950d0_0 s_140001440_32
#define s_1414950d0_32 s_140001830_35
#define s_141495180_32 s_140001440_34
#define s_141495290_1 s_140708680_32
#define s_141495310_1 s_140001440_32
#define s_141495310_34 s_140fdc9e0_47
#define s_141495370_32 s_14001b020_1
#define s_141495390_32 s_140001440_34
#define s_141495500_0 s_141495450_0
#define s_141495500_32 s_141495450_32
#define s_141495450_33 s_140007210_32
#define s_141495450_34 s_1400019e0_34
#define s_141495500_33 s_140007210_32
#define s_141495500_34 s_140002320_36
#define s_144fdb1c0_1 s_1400016d0_33

#define FD_SLOTS_class_14666aed0 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133; \
    fn_t vf134; \
    fn_t vf135;
struct class_14666aed0_vtbl { FD_SLOTS_class_14666aed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666aed0_vtbl) == 1088, "");
#define FD_FIELDS_class_14666aed0 FD_FIELDS_class_1463fa7c0
struct class_14666aed0 { union { struct class_14666aed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666aed0 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf21(); int32_t vf27(uint64_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int8_t vf32(uint32_t a2, struct s_140003340_34 *a3); struct class_14666aed0 * ctor(struct s_1400016d0_33 *a2, uint32_t a3); struct class_14666aed0 * vf4(); struct s_14023b840_38 * vf31(); uint64_t vf134(uint64_t a2); uint64_t vf135(); void vf117();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666aed0) == 2936, "");
struct s_141495310_32 {
    uint8_t _pad_0x0[3954];
    uint8_t f0xf72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495310_32) == 3955, "");
struct s_141495310_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495310_33) == 1096, "");
struct s_141495450_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[205];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495450_0) == 216, "");
struct s_141495450_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495450_32) == 160, "");
#define s_141495180_0 class_14666a240
#define s_141495390_0 class_14666a240

struct class_14634d450;
struct class_1463fa7c0;
struct class_1465113e0;
struct class_14666aed0;
#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140001440_32;
struct s_140708680_32;
struct s_140001440_32;
struct s_141495450_0;
struct s_141495450_0;
struct s_1400016d0_33;

void sub_1414950d0(struct s_1414950d0_0 *a1, uint64_t a2, uint32_t a3);
void sub_141495180(struct class_14666aed0 *a1);
uint64_t sub_141495290(uint64_t a1, struct s_141495290_1 *a2);
void sub_141495310(void *a1, struct s_141495310_1 *a2);
int32_t sub_141495370(struct s_140054d50_0 *a1, void *a2);
int8_t sub_141495390(struct class_1463fa7c0 *a1);
void sub_141495450(struct s_141495450_0 *a1, uint64_t a2, int32_t a3);
int32_t sub_141495500(struct s_141495500_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
