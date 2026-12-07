#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#define s_1408bb260_36 s_140034e90_1
#define s_1408bb260_32 s_140003730_35
#define s_1408bb260_35 s_1408bb260_34
#define s_1408bb640_32 s_140001550_32
#define s_1408bb640_33 s_140003a10_33
#define s_1408bb640_34 s_14065fef0_34
#define s_1408bb6c0_0 s_1403e5690_33
#define s_1408bb6c0_32 s_1400535c0_34
#define s_1408bb6c0_33 s_140001140_32
#define s_1408bb7b0_1 s_140007210_32
#define s_1408bb8a0_36 s_140007210_32

#define FD_SLOTS_class_1466a2728 FD_SLOTS_class_146529318
struct class_1466a2728_vtbl { FD_SLOTS_class_1466a2728 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2728_vtbl) == 8, "");
#define FD_FIELDS_class_1466a2728 FD_FIELDS_class_146529318
struct class_1466a2728 { union { struct class_1466a2728_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2728 
#ifdef __cplusplus
struct class_1466a2728 * ctor(struct s_140007210_32 *a2); struct class_1466a2728 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2728) == 8, "");
struct s_1408bb260_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb260_1) == 24, "");
struct s_1408bb260_33 {
    uint8_t _pad_0x0[7504];
    uint64_t f0x1d50_64;
    uint32_t f0x1d58_32;
    uint16_t f0x1d5c_16;
    uint8_t _pad_0x1d5e[26];
    uint64_t f0x1d78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb260_33) == 7552, "");
struct s_1408bb260_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb260_34) == 16, "");
struct s_1408bb260_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb260_37) == 80, "");
struct s_1408bb8a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb8a0_32) == 24, "");
struct s_1408bb8a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb8a0_33) == 32, "");
struct s_1408bb8a0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb8a0_34) == 32, "");
struct s_1408bb8a0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb8a0_35) == 16, "");
#define s_1408bb260_0 class_146698710
#define s_1408bb8a0_0 class_146698710

struct class_146698710;
struct class_146699e40;
struct class_1466a2728;
struct s_1408bb260_1;
struct s_140007210_32;

extern const uint8_t g_14669ed80[];
extern const uint8_t g_1466a2728[];

uint64_t sub_1408bb260(struct class_146698710 *a1, struct s_1408bb260_1 *a2);
uint64_t sub_1408bb600(uint64_t a1);
uint64_t sub_1408bb610(uint64_t a1);
uint64_t sub_1408bb640(void *a1, uint64_t a2);
void sub_1408bb6c0(struct class_146698710 *a1);
uint64_t sub_1408bb7a0(uint64_t a1);
void *sub_1408bb7f0(void *a1, uint64_t a2);
void sub_1408bb8a0(struct class_146698710 *a1);

#ifdef __cplusplus
}
#endif
