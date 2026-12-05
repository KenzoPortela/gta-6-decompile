#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b62790_1 s_1400016d0_33
#define s_140b62980_32 s_1400016d0_33
#define s_140b62980_35 s_1400016d0_33
#define s_140b62870_0 s_1401013c0_1
#define s_140b62980_1 s_1401013c0_1
#define s_140b62790_0 s_140439100_0
#define s_140b62980_0 s_140439100_0
#define s_140b62980_34 s_140004330_32
#define s_140b62980_36 s_14001cf20_0
#define s_140b62980_37 s_140183fc0_32

struct s_140b62790_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62790_32) == 76, "");
struct s_140b62980_33 {
    uint8_t _pad_0x0[7460];
    uint32_t f0x1d24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62980_33) == 7464, "");

struct class_14665a4f0;
struct s_1400016d0_33;
struct s_1401013c0_1;
struct s_1401013c0_1;

extern uint32_t g_14a950940;
extern uint32_t g_14a95099c;
extern uint32_t g_14a950b38;

uint64_t sub_140b62790(struct class_14665a4f0 *a1, struct s_140b62790_1 *a2);
uint64_t sub_140b62860(uint32_t a1);
int32_t sub_140b62870(struct s_140b62870_0 *a1);
int32_t sub_140b62980(struct class_14665a4f0 *a1, struct s_140b62980_1 *a2);

#ifdef __cplusplus
}
#endif
