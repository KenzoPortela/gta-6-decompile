#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1441293a0_39 s_140318010_0
#define s_1441293a0_43 s_140318010_0
#define s_1441293a0_47 s_140318010_0
#define s_1441293a0_32 s_1401279b0_32
#define s_1441293a0_34 s_1400027a0_34
#define s_1441293a0_35 s_1400019e0_34
#define s_1441293a0_36 s_1401279b0_32
#define s_1441293a0_37 s_140001440_32
#define s_1441293a0_38 s_140574d80_33
#define s_1441293a0_40 s_1401279b0_32
#define s_1441293a0_41 s_140001440_32
#define s_1441293a0_42 s_140574d80_33
#define s_1441293a0_44 s_1401279b0_32
#define s_1441293a0_45 s_140001440_32
#define s_1441293a0_46 s_140574d80_33
#define s_1441298a0_32 s_14018d860_45
#define s_1441299b0_32 s_1400d0610_34
#define s_1441299b0_34 s_1400027a0_34
#define s_1441299b0_36 s_1400c0460_35
#define s_144129c20_0 s_141620590_1

#define FD_SLOTS_class_1465aa610 FD_SLOTS_class_1465a9f20
struct class_1465aa610_vtbl { FD_SLOTS_class_1465aa610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa610_vtbl) == 288, "");
#define FD_FIELDS_class_1465aa610 FD_FIELDS_class_1465a9f20
struct class_1465aa610 { union { struct class_1465aa610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aa610 
#ifdef __cplusplus
struct class_1465aa610 * ctor(uint64_t a2); struct class_1465aa610 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa610) == 1640, "");
struct s_1441293a0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441293a0_33) == 160, "");
struct s_1441299b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441299b0_33) == 160, "");
struct s_1441299b0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441299b0_35) == 40, "");
#define s_1441298a0_0 class_1465aa610
#define s_1441299b0_0 class_1465aa610
#define s_144129ca0_0 class_1465aa610
#define s_144129040_32 class_146628a10
#define s_144129230_32 class_146628a10

struct class_1465aa610;
struct s_141620590_1;

extern const uint8_t g_1465aa610[];
extern v128_t g_1499fb410;

uint64_t class_1465abb10__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144129100(void);
void *class_1465abb10__vf4(uint64_t a1, void *a2);
uint64_t class_1465abb10__vf5(uint64_t a1, uint8_t a2);
void *class_1465aa610__vf7(uint64_t a1, void *a2);
uint64_t class_1465aa610__vf8(void);
int8_t sub_1441298a0(struct class_1465aa610 *a1);
void sub_1441299b0(struct class_1465aa610 *a1);
int32_t sub_144129c20(struct s_144129c20_0 *a1);
void sub_144129ca0(struct class_1465aa610 *a1);

#ifdef __cplusplus
}
#endif
