#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1403979d0_32 s_140001440_32
#define s_1403979d0_33 s_140100770_35
#define s_1403979d0_34 s_140001440_32
#define s_1403979d0_39 s_140001440_32
#define s_1403979d0_41 s_140001440_32
#define s_1403979d0_42 s_140001440_32
#define s_140397c60_32 s_140001440_32
#define s_140397c60_33 s_140001440_32
#define s_140397c60_34 s_14005b270_35
#define s_140397c60_35 s_140001440_32
#define s_140397c60_36 s_140001440_32
#define s_140397e10_16 s_1401279b0_32
#define s_140397e10_32 s_1401279b0_32
#define s_140397e10_33 s_1401279b0_32
#define s_140397e10_34 s_1401279b0_32
#define s_140398020_33 s_140001440_32
#define s_140398020_35 s_1401279b0_32
#define s_140398870_33 s_140001440_32
#define s_140398a30_32 s_140001440_32
#define s_140398a30_35 s_1400fabc0_1
#define s_140398a90_0 s_140001440_32
#define s_140398a90_32 s_1401279b0_32
#define s_140398a90_33 s_1401279b0_32
#define s_144da31b0_0 s_140837590_37

#define FD_SLOTS_class_1465a9710 FD_SLOTS_class_1465a9f20
struct class_1465a9710_vtbl { FD_SLOTS_class_1465a9710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9710_vtbl) == 288, "");
#define FD_FIELDS_class_1465a9710 FD_FIELDS_class_1465a9f20
struct class_1465a9710 { union { struct class_1465a9710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a9710 
#ifdef __cplusplus
struct class_1465a9710 * ctor(uint64_t a2); struct class_1465a9710 * deleting_dtor(uint32_t a2); struct s_1400dbe70_16 * vf29(); uint64_t vf4(); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9710) == 1640, "");
struct s_1403979d0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403979d0_35) == 48, "");
struct s_1403979d0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403979d0_36) == 48, "");
struct s_1403979d0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403979d0_37) == 24, "");
struct s_1403979d0_38 {
    uint8_t _pad_0x0[840];
    uint8_t f0x348_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403979d0_38) == 841, "");
struct s_1403979d0_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403979d0_40) == 2208, "");
struct s_140398020_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[60];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398020_34) == 96, "");
struct s_140398870_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398870_32) == 160, "");
struct s_140398a30_33 {
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint8_t f0x334_8;
    uint8_t _pad_0x335[7699];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398a30_33) == 8528, "");
struct s_140398a30_34 {
    uint8_t _pad_0x0[219568];
    uint64_t f0x359b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398a30_34) == 219576, "");
#define s_140397be0_0 class_1465a9710
#define s_140397c60_0 class_1465a9710
#define s_140397fb0_0 class_1465a9710
#define s_140398020_0 class_1465a9710
#define s_140398410_0 class_1465a9710
#define s_140398870_0 class_1465a9710
#define s_140397be0_32 class_1465fb480
#define s_140398020_32 class_1465fb480

struct class_1465a9710;
struct s_140001440_32;
struct s_140837590_37;
#define s_144da3250_0 class_1465fb480
struct class_1465fb480;

extern uint8_t g_1499f7980[];
extern uint8_t g_1499f9c30[];
extern uint8_t g_1499f9d50[];
extern uint8_t g_1499f9d5c;
extern uint8_t g_1499f9d6c;
extern uint8_t g_1499f9e50[];
extern uint8_t g_1499f9e88[];
extern uint32_t g_14aa48904;

void sub_140397b40(struct class_1465a9710 *a1);
void sub_140397be0(struct class_1465a9710 *a1, void *a2, uint8_t a3);
void sub_140397c60(struct class_1465a9710 *a1);
void sub_140397e10(struct class_1465a9710 *a1);
void sub_140397fb0(struct class_1465a9710 *a1, uint32_t a2);
uint64_t sub_140398010(struct class_1465a9710 *a1, uint32_t a2);
void sub_140398020(struct class_1465a9710 *a1);
int8_t sub_140398330(uint32_t a1);
void sub_140398340(struct class_1465a9710 *a1);
uint64_t sub_140398370(uint32_t a1, uint32_t a2);
void sub_140398410(struct class_1465a9710 *a1);
void sub_140398870(struct class_1465a9710 *a1);
uint64_t sub_140398a30(struct s_144da3250_0 *a1);
void sub_140398a90(struct s_140398a90_0 *a1, struct s_144da31b0_0 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
