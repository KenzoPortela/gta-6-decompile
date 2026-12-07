#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_140982960_34 s_14047f840_33
#define s_140982780_32 s_140001440_32
#define s_140982780_34 s_1400668b0_32
#define s_140982d20_34 s_140982960_32
#define s_140983060_35 s_140982960_32
#define s_140982960_33 s_140001140_32
#define s_140982b80_32 s_140001440_34
#define s_140982b80_33 s_140002320_36
#define s_140982d20_35 s_140001140_32
#define s_140983060_32 s_140001550_32
#define s_140983060_33 s_140003a10_33
#define s_140983060_34 s_140003fc0_33
#define s_140983060_36 s_140001140_32
#define s_1453110b0_0 s_14047f840_33

#define FD_SLOTS_class_1462051f0 FD_SLOTS_class_1465f6400
struct class_1462051f0_vtbl { FD_SLOTS_class_1462051f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462051f0_vtbl) == 40, "");
#define FD_FIELDS_class_1462051f0 FD_FIELDS_class_1465f6400
struct class_1462051f0 { union { struct class_1462051f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462051f0 
#ifdef __cplusplus
int32_t vf1(); int32_t vf3(int32_t a2, uint32_t a3); struct class_1462051f0 * ctor(); struct class_1462051f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462051f0) == 3888, "");
struct s_140982780_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982780_33) == 72, "");
struct s_140982960_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982960_32) == 160, "");
#define s_140982700_0 class_1462051f0
#define s_140982760_0 class_1462051f0
#define s_140982780_0 class_1462051f0
#define s_140982960_0 class_1462051f0
#define s_140982d20_0 class_1462051f0
#define s_140983060_0 class_1462051f0
#define s_140982ce0_0 class_1462ea990
#define s_140982b80_0 class_1464029b0
#define s_140982d20_33 class_1465f6180
#define s_140982d20_32 class_146628a10

struct class_1462051f0;
#define s_140982b80_0 class_1464029b0
struct class_1464029b0;
#define s_140982ce0_0 class_1462ea990
struct class_1462ea990;
struct s_14047f840_33;

extern uint64_t g_1492dce40;
extern uint64_t g_14a951410;

void sub_140982700(struct class_1462051f0 *a1);
void sub_140982760(struct class_1462051f0 *a1);
void sub_140982770(struct class_1462051f0 *a1);
void sub_140982780(struct class_1462051f0 *a1);
int32_t sub_1409828c0(struct s_1453110b0_0 *a1, void *a2, uint32_t a3);
int8_t sub_140982960(struct class_1462051f0 *a1);
void sub_140982b70(struct s_140982b80_0 *a1, void *a2);
int32_t sub_140982b80(struct s_140982b80_0 *a1, void *a2, uint32_t a3);
int32_t sub_140982ce0(struct s_140982ce0_0 *a1, void *a2);
void sub_140982d20(struct class_1462051f0 *a1);
void sub_140983060(struct class_1462051f0 *a1);

#ifdef __cplusplus
}
#endif
