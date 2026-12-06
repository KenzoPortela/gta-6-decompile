#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404adb70_36 s_140004430_0
#define s_1404adb70_40 s_140032520_39
#define s_1404adb70_43 s_140032520_39
#define s_1404adb70_0 s_140014c20_0
#define s_1404adb70_32 s_140001550_32
#define s_1404adb70_33 s_140003a10_33
#define s_1404adb70_35 s_140003a10_33
#define s_1404adb70_37 s_140003a10_33
#define s_1404adb70_39 s_1401218b0_32
#define s_1404adb70_41 s_140003a10_33
#define s_1404adb70_42 s_14005a470_37
#define s_1404adb70_44 s_140003a10_33
#define s_1404adb70_45 s_140003a10_33

struct s_1404adb70_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404adb70_34) == 4784, "");
struct s_1404adb70_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404adb70_38) == 48, "");

struct s_140014c20_0;

extern uint8_t g_149fd62ed;

int8_t sub_1404adb60(struct s_1404adb70_0 *a1);
int8_t sub_1404adb70(struct s_1404adb70_0 *a1);

#ifdef __cplusplus
}
#endif
