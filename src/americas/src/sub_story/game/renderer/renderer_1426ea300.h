#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_1426ea4a0_33 s_1400016d0_33
#define s_1426eab20_32 s_1400016d0_33
#define s_1426ea4a0_2 s_140886cc0_0
#define s_1426ea370_1 s_140001440_32
#define s_1426ea370_32 s_1400ce820_33
#define s_1426ea370_33 s_141102960_32
#define s_1426ea420_32 s_140001440_34
#define s_1426ea4a0_1 s_1426bab90_1
#define s_1426ea4a0_32 s_140001440_34
#define s_1426ea4a0_34 s_140001440_34
#define s_1426ea4a0_35 s_14003d350_38
#define s_1426ea4a0_36 s_1400019e0_34
#define s_1426ea4a0_37 s_1400019e0_34
#define s_1426ea4a0_38 s_140001440_34
#define s_1426ea4a0_39 s_140001440_34
#define s_1426ea740_0 s_1400ff240_0
#define s_1426ea740_32 s_140001440_34
#define s_1426ea7d0_32 s_140002320_36
#define s_1426ea820_1 s_140001440_32
#define s_1426ea820_32 s_140001440_34
#define s_1426ea920_1 s_140001440_32
#define s_1426eaa60_32 s_140001440_34
#define s_1426eaa60_33 s_140001440_32
#define s_1426eab20_33 s_140001440_34
#define s_1426eab20_34 s_140047530_1
#define s_1426eac40_1 s_1426bab90_1
#define s_1426eac40_32 s_140001440_34
#define s_1426eac40_33 s_14003d350_38
#define s_1426eac40_34 s_140001440_34
#define s_1426eac40_35 s_1400019e0_34
#define s_1426eac40_36 s_140001440_34
#define s_1426eac40_37 s_1400019e0_34
#define s_1426eac40_38 s_140001440_34
#define s_1426eaec0_1 s_140001440_32
#define s_1426eaec0_32 s_1401004e0_37
#define s_14589e760_0 s_1400016d0_33

#define FD_SLOTS_class_146214110 FD_SLOTS_class_14620ae90
struct class_146214110_vtbl { FD_SLOTS_class_146214110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146214110_vtbl) == 1152, "");
#define FD_SLOTS_class_1462145b0 FD_SLOTS_class_14620ae90
struct class_1462145b0_vtbl { FD_SLOTS_class_1462145b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462145b0_vtbl) == 1152, "");
#define FD_FIELDS_class_146214110 FD_FIELDS_class_14620ae90
struct class_146214110 { union { struct class_146214110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146214110 
#ifdef __cplusplus
int32_t vf22(struct s_140001440_32 *a2); int32_t vf55(); int32_t vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3); int32_t vf86(struct s_140001440_32 *a2); struct class_146214110 * ctor(void *a2, void *a3, uint32_t a4); struct class_146214110 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146214110) == 1640, "");
#define FD_FIELDS_class_1462145b0 FD_FIELDS_class_14620ae90
struct class_1462145b0 { union { struct class_1462145b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462145b0 
#ifdef __cplusplus
int32_t vf55(); int32_t vf8(); int32_t vf86(struct s_140001440_32 *a2); struct class_1462145b0 * ctor(void *a2, void *a3, uint32_t a4); struct class_1462145b0 * vf140(); uint64_t vf131(); uint64_t vf56(struct class_1463b7370 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462145b0) == 1640, "");
struct s_1426ea920_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[139];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[2040];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ea920_32) == 2208, "");
#define s_1426ea7d0_0 class_1462145b0

struct class_146214110;
struct class_1462145b0;
struct class_1463b7370;
struct s_140001440_32;
struct s_140886cc0_0;
struct s_1400ff240_0;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_1400016d0_33;

extern const uint8_t g_146214110[];
extern uint32_t g_1477b19a8;
extern uint32_t g_1477b19ac;
extern uint32_t g_1477b19b0;
extern uint32_t g_1477b19c8;
extern uint32_t g_1477b19cc;

int32_t class_146214110__vf3(void);
void *sub_1426ea740(struct s_1426ea740_0 *a1, void *a2);
uint64_t sub_1426ea7d0(struct class_1462145b0 *a1);
int32_t class_146214110__vf97(uint64_t a1, struct s_14589e760_0 *a2);
float class_146214110__vf115(uint64_t a1, struct s_1426ea920_1 *a2, void *a3, void *a4);
int32_t class_1462145b0__vf3(void);
int8_t class_1462145b0__vf115(uint64_t a1, struct s_1426eaec0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
