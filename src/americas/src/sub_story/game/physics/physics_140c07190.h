#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#define s_140c07270_32 s_1400019e0_34
#define s_140c07330_0 s_1401af780_32
#define s_140c07330_32 s_14004d8d0_33
#define s_140c07410_0 s_140c07330_32
#define s_140c07410_1 s_140c07330_33
#define s_140c07410_32 s_140052c00_37
#define s_140c07560_32 s_140001550_32
#define s_140c07560_33 s_140003a10_33
#define s_140c07560_34 s_1409900c0_33
#define s_140c07560_35 s_140003a10_33
#define s_140c07560_36 s_140003a10_33
#define s_144da31b0_0 s_140837590_37

#define FD_SLOTS_class_1461de130 FD_SLOTS_class_1465fb480
struct class_1461de130_vtbl { FD_SLOTS_class_1461de130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461de130_vtbl) == 352, "");
#define FD_FIELDS_class_1461de130 FD_FIELDS_class_1465fb480
struct class_1461de130 { union { struct class_1461de130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461de130 
#ifdef __cplusplus
struct class_1461de130 * deleting_dtor(uint32_t a2); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461de130) == 21494, "");
struct s_140c07210_0 {
    uint8_t _pad_0x0[48792];
    union { uint32_t f0xbe98_32; float f0xbe98_f32; };
    union { uint32_t f0xbe9c_32; float f0xbe9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c07210_0) == 48800, "");
struct s_140c07270_0 {
    uint8_t _pad_0x0[46452];
    uint8_t f0xb574_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c07270_0) == 46453, "");
struct s_140c07330_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[20];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[1];
    uint8_t f0xeb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c07330_33) == 236, "");
struct s_140c074a0_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[48];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c074a0_0) == 204, "");

struct class_1461dcdf0;
struct class_1461de130;
struct s_14004d8d0_33;
struct s_140c07330_33;
struct s_140c074a0_0;
struct s_140837590_37;

extern uint32_t g_1475962c0;
extern uint32_t g_1475962c4;
extern uint32_t g_147596364;
extern uint32_t g_14aa31c38;

int8_t sub_140c07190(void);
void sub_140c071a0(void);
void sub_140c07200(uint32_t a1);
void sub_140c07210(struct class_1461dcdf0 *a1);
void sub_140c07270(struct class_1461dcdf0 *a1);
void sub_140c07330(struct class_1461de130 *a1, uint64_t a2);
int32_t sub_140c07410(struct s_140c07410_0 *a1, struct s_140c07410_1 *a2, uint32_t a3);
void sub_140c074a0(struct s_140c074a0_0 *a1);
void sub_140c07500(struct s_144da31b0_0 *a1);
void sub_140c07560(uint32_t a1, void *a2, void *a3, int32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
