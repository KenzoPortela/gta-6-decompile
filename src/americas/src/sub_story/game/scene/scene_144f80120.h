#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f803b0_46 s_140004430_0
#define s_144f803b0_45 s_140032520_39
#define s_144f80120_35 s_140033cc0_35
#define s_144f80240_0 s_140033cc0_35
#define s_144f80120_38 s_140033cc0_42
#define s_144f803b0_39 s_140033cc0_42
#define s_144f80120_32 s_140001550_32
#define s_144f80120_33 s_140003a10_33
#define s_144f80120_34 s_140033cc0_34
#define s_144f80120_36 s_140003a10_33
#define s_144f80120_37 s_140003a10_33
#define s_144f802c0_16 s_1406eea00_36
#define s_144f802c0_32 s_140001550_32
#define s_144f802c0_33 s_140003a10_33
#define s_144f802c0_35 s_1406eea00_36
#define s_144f803b0_32 s_140001550_32
#define s_144f803b0_33 s_140003a10_33
#define s_144f803b0_35 s_140057c80_38
#define s_144f803b0_37 s_140014c20_0
#define s_144f803b0_38 s_140003a10_33
#define s_144f803b0_41 s_140014c60_34
#define s_144f803b0_43 s_140014c60_34
#define s_144f803b0_44 s_140003a10_33

struct s_144f802c0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f802c0_34) == 4784, "");
struct s_144f803b0_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[440];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f803b0_34) == 4784, "");
struct s_144f803b0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f803b0_36) == 16, "");
struct s_144f803b0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1];
    uint32_t f0x9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f803b0_40) == 13, "");
struct s_144f803b0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f803b0_42) == 48, "");
#define s_144f80120_0 class_146202ec0
#define s_144f803b0_0 class_146202ec0

#define s_144f80120_0 class_146202ec0
struct class_146202ec0;
struct s_140033cc0_35;
#define s_144f803b0_0 class_146202ec0
struct class_146202ec0;

extern uint16_t g_149188b9c;
extern uint16_t g_149188b9e;
extern uint8_t g_149188ba0;
extern uint32_t g_149188be0;

int32_t sub_144f80120(struct s_144f80120_0 *a1, uint32_t a2);
void sub_144f80240(struct s_144f80240_0 *a1, uint64_t a2, uint64_t a3);
void sub_144f802c0(void);
int8_t sub_144f803b0(struct s_144f803b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
