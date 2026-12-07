#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd8470_32 s_140053760_0
#define s_140fd8890_32 s_140053760_0
#define s_140fd8890_34 s_140053760_33
#define s_140fd8470_0 s_140053b90_0
#define s_140fd8890_0 s_140053b90_0
#define s_140fd8890_33 s_140053b90_32
#define s_140fd82c0_1 s_1401aded0_32
#define s_140fd82c0_32 s_140001550_33
#define s_140fd82c0_33 s_140001440_34
#define s_140fd82c0_34 s_14005d3e0_43
#define s_140fd8890_35 s_140001440_34

struct s_140fd8470_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[87];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[2];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[8];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[8];
    uint32_t f0xc8_32;
    uint64_t f0xcc_64;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[8];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[7];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8470_1) == 264, "");
struct s_140fd8470_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[8];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8470_33) == 64, "");
struct s_140fd8890_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[172];
            uint8_t f0xac_8;
            uint8_t f0xad_8;
            uint8_t _pad_0xae[74];
            uint8_t f0xf8_8;
            uint8_t f0xf9_8;
            uint8_t _pad_0xfa[142];
            uint8_t f0x188_8;
            uint8_t f0x189_8;
            uint8_t _pad_0x18a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[392];
            uint32_t f0x188_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8890_1) == 396, "");

struct s_1401aded0_32;
struct s_140053b90_0;
struct s_140fd8470_1;
struct s_140053b90_0;
struct s_140fd8890_1;

extern uint32_t g_14a21b798;
extern uint8_t g_14a226be0[];
extern uint8_t g_14a226bf0[];
extern uint8_t g_14a226c10[];
extern uint8_t g_14a226c20[];
extern uint8_t g_14a226c40[];
extern uint8_t g_14a226c60[];
extern uint8_t g_14a226c80[];
extern uint8_t g_14a226c90[];
extern uint8_t g_14a226cb0[];
extern uint8_t g_14a226cb8[];
extern uint8_t g_14a226cf0[];
extern uint8_t g_14a226dbc[];
extern uint8_t g_14a226dc0[];
extern uint8_t g_14a226e50[];
extern uint8_t g_14a49ec78;

void sub_140fd82c0(struct s_140fd8470_1 *a1, struct s_140fd82c0_1 *a2, uint32_t a3);
void sub_140fd8430(uint64_t a1);
uint64_t sub_140fd8465(void);
uint64_t sub_140fd846b(void);
uint64_t sub_140fd846e(void);
void sub_140fd8470(struct s_140fd8470_0 *a1, struct s_140fd8470_1 *a2, void *a3, uint32_t a4, uint32_t a5);
void sub_140fd8890(struct s_140fd8890_0 *a1, struct s_140fd8890_1 *a2);

#ifdef __cplusplus
}
#endif
