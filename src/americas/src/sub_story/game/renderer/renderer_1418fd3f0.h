#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fd3f0_0 s_1400016d0_33
#define s_1418fd8f0_0 s_1400016d0_33
#define s_1418fde50_1 s_1400016d0_33
#define s_1418fd8f0_32 s_1401f16c0_32
#define s_1418fd3f0_1 s_140d93a80_1
#define s_1418fde50_2 s_140d93a80_1
#define s_1418fdb70_2 s_1413e6540_2
#define s_1418fd3f0_34 s_140014c20_0
#define s_1418fd3f0_36 s_14001cf20_0
#define s_1418fd3f0_39 s_140002320_36
#define s_1418fd8f0_34 s_140014c20_0
#define s_1418fd8f0_35 s_140080e00_33
#define s_1418fd8f0_36 s_1400682f0_33
#define s_1418fd8f0_37 s_140057970_32
#define s_1418fdb70_32 s_1400019e0_34
#define s_1418fdb70_33 s_1400019e0_34
#define s_1418fde50_0 s_14077cdc0_33
#define s_1418fde50_32 s_140001550_32
#define s_1418fde50_34 s_140001550_33
#define s_1418fde50_35 s_141121170_44
#define s_140c17fb0_0 s_1400016d0_33

struct s_1418fd3f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fd3f0_33) == 16, "");
struct s_1418fd3f0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fd3f0_35) == 16, "");
struct s_1418fd8f0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fd8f0_2) == 132, "");
struct s_1418fd8f0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[46];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fd8f0_33) == 59, "");
#define s_1418fde50_33 class_146216120
#define s_1418fd3f0_32 class_1463e5de0
#define s_1418fd3f0_37 class_146628a10
#define s_1418fd3f0_38 class_146628a10

struct class_1463c0040;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140d93a80_1;
struct s_1400016d0_33;
struct s_1418fd8f0_2;
struct s_1413e6540_2;
struct s_14077cdc0_33;
struct s_1400016d0_33;
struct s_140d93a80_1;

extern uint64_t g_147613900;

void *sub_1418fd3f0(struct s_1418fd3f0_0 *a1, struct s_1418fd3f0_1 *a2);
int32_t sub_1418fd8f0(struct s_1418fd8f0_0 *a1, uint32_t a2, struct s_1418fd8f0_2 *a3);
int8_t sub_1418fde50(struct s_1418fde50_0 *a1, struct s_1418fde50_1 *a2, struct s_1418fde50_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
