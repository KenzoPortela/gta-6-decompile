#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14122f2f0_37 s_140004430_0
#define s_14122f4b0_35 s_140004430_0
#define s_14122f580_35 s_140004430_0
#define s_14122f7a0_36 s_140004430_0
#define s_14122f7a0_37 s_140004430_0
#define s_14122faf0_35 s_140004430_0
#define s_14122faf0_54 s_140004430_0
#define s_14122f2f0_35 s_140032520_39
#define s_14122f4b0_36 s_140032520_39
#define s_14122f580_38 s_140032520_39
#define s_14122f580_40 s_140032520_39
#define s_14122f2f0_2 s_14005bce0_43
#define s_14122f2f0_32 s_140001550_32
#define s_14122f2f0_33 s_140003a10_33
#define s_14122f2f0_34 s_1401218b0_32
#define s_14122f4b0_0 s_14122f2f0_34
#define s_14122f2f0_36 s_1400313f0_36
#define s_14122f2f0_38 s_14089d000_36
#define s_14122f2f0_39 s_14089d000_36
#define s_14122f4b0_32 s_140001550_32
#define s_14122f4b0_33 s_140003a10_33
#define s_14122f4b0_34 s_1400313f0_36
#define s_14122f580_32 s_140001550_32
#define s_14122f580_33 s_140003a10_33
#define s_14122f580_34 s_1400313f0_36
#define s_14122f580_37 s_1401218b0_32
#define s_14122f580_39 s_1401218b0_32
#define s_14122f7a0_32 s_140001550_32
#define s_14122f7a0_33 s_140003a10_33
#define s_14122f7a0_34 s_14089d000_34
#define s_14122f7a0_35 s_1401d94c0_38
#define s_14122f7a0_38 s_140003a10_33
#define s_14122f7a0_39 s_140003a10_33
#define s_14122f7a0_40 s_140003a10_33
#define s_14122faf0_32 s_140001550_32
#define s_14122faf0_33 s_140003a10_33
#define s_14122faf0_34 s_1400313f0_36
#define s_14122faf0_36 s_1400095a0_32
#define s_14122faf0_37 s_140003a10_33
#define s_14122faf0_39 s_14089db90_44
#define s_14122faf0_41 s_14002eb40_36
#define s_14122faf0_42 s_140003a10_33
#define s_14122faf0_43 s_140014c20_0
#define s_14122faf0_44 s_140006c10_32
#define s_14122faf0_46 s_140003a10_33
#define s_14122faf0_48 s_14089db90_44
#define s_14122faf0_50 s_14002eb40_36
#define s_14122faf0_51 s_140003a10_33
#define s_14122faf0_52 s_140014c20_0
#define s_14122faf0_53 s_140003a10_33

struct s_14122f580_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f580_3) == 73, "");
struct s_14122f580_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f580_36) == 48, "");
struct s_14122faf0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122faf0_38) == 72, "");
struct s_14122faf0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122faf0_40) == 14, "");
struct s_14122faf0_45 {
    uint8_t _pad_0x0[1240];
    uint64_t f0x4d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122faf0_45) == 1248, "");
struct s_14122faf0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122faf0_47) == 72, "");
struct s_14122faf0_49 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122faf0_49) == 14, "");
#define s_14122f7a0_0 class_1463008d0
#define s_14122faf0_0 class_1463008d0

struct class_1463008d0;
struct s_14005bce0_43;
struct s_1401218b0_32;
struct s_14122f580_3;
#define s_14122faf0_0 class_1463008d0
struct class_1463008d0;
struct s_141fb57a0_0;

extern uint64_t g_1476af3d8;
extern uint8_t g_147b9a273;
extern uint16_t g_147b9a2b2;
extern uint16_t g_147b9a2cc;
extern uint64_t g_147b9a6f0;

int8_t sub_14122f4a0(void);
void sub_14122f4b0(struct s_14122f4b0_0 *a1);
void sub_14122f580(uint8_t a1, struct s_141fb57a0_0 *a2, void *a3, struct s_14122f580_3 *a4, uint64_t a5);
uint64_t sub_14122fac0(void);
uint64_t sub_14122fad0(void);
uint64_t sub_14122fae0(void);
void sub_14122faf0(struct s_14122faf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
