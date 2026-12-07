#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#define s_140342d20_0 s_1400016d0_33
#define s_140342050_32 s_140001440_34
#define s_140342120_32 s_140001440_34
#define s_1403422c0_32 s_1400019e0_34
#define s_1403422c0_33 s_140001140_32
#define s_1403422c0_34 s_14001a900_38
#define s_1403422c0_35 s_1400095a0_32
#define s_140342840_32 s_140001440_34
#define s_140342840_33 s_1401648f0_34
#define s_140342a20_32 s_140001440_34
#define s_140342a20_33 s_1400012a0_0
#define s_140342c50_32 s_140001440_34
#define s_140342d20_2 s_1400095e0_32
#define s_140342d20_33 s_1400019e0_34
#define s_1403432a0_2 s_140165300_0
#define s_1403432a0_32 s_140001440_34
#define s_1403432a0_33 s_1400012a0_0
#define s_1403432a0_34 s_1400019e0_34

#define FD_SLOTS_class_1462061c0 FD_SLOTS_class_1462e3fe0
struct class_1462061c0_vtbl { FD_SLOTS_class_1462061c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462061c0_vtbl) == 760, "");
#define FD_FIELDS_class_1462061c0 FD_FIELDS_class_1462e3fe0
struct class_1462061c0 { union { struct class_1462061c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462061c0 
#ifdef __cplusplus
float vf67(void *a2); struct class_1462061c0 * ctor(void *a2, void *a3, uint32_t a4); struct class_1462061c0 * deleting_dtor(uint32_t a2); uint128_t vf68(void *a2); void * vf65(void *a2); void * vf69(void *a2); void * vf70(void *a2); void * vf71(void *a2); void * vf71(void *a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462061c0) == 172232, "");
struct s_140342120_33 {
    uint8_t _pad_0x0[1228];
    uint32_t f0x4cc_32;
    uint64_t f0x4d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140342120_33) == 1240, "");
struct s_140342d20_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
    uint16_t f0x56_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140342d20_32) == 88, "");
struct s_140342e30_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140342e30_32) == 96, "");
#define s_1403422c0_0 class_1462e68f0

struct class_1462061c0;
#define s_1403422c0_0 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;
struct s_1400095e0_32;
struct s_140165300_0;

extern uint8_t g_1487ba3e4;
extern v256_t g_14895e248;
extern uint64_t g_14895e290;
extern v256_t g_14895e2a8;
extern uint64_t g_14895e2b0;
extern uint64_t g_14895e2c0;
extern uint64_t g_14895e2d0;
extern uint64_t g_14895e2e0;
extern uint32_t g_14895e2ec;
extern uint64_t g_14895e2f0;
extern uint32_t g_14895e324;
extern uint64_t g_14895e328;
extern uint8_t g_148967fc0[];
extern uint32_t g_148967fc4;
extern uint64_t g_148967fc8;
extern uint64_t g_148967fd0;
extern uint32_t g_148967ff4;
extern uint64_t g_148967ff8;
extern uint8_t g_148968000[];
extern uint32_t g_148968004;
extern uint64_t g_148968008;
extern uint32_t g_148968014;
extern uint64_t g_148968018;
extern uint32_t g_148968020;
extern uint64_t g_1489681e8;
extern uint16_t g_1489681f0;
extern uint32_t g_14ab49338;

void sub_140341fc0(void);
void sub_140342000(void);
void sub_140342020(void);
int32_t sub_140342050(void);
void sub_140342120(uint64_t a1, uint64_t a2);
void sub_1403422c0(struct s_1403422c0_0 *a1);
void sub_140342840(void);
void sub_140342a20(void);
int32_t sub_140342c40(void);
void sub_140342c50(struct s_140342d20_2 *a1);
void sub_140342d20(struct s_140342d20_0 *a1, uint32_t a2, struct s_140342d20_2 *a3);
void sub_140342e30(void);
void sub_1403432a0(void *a1, uint32_t a2, struct s_1403432a0_2 *a3);

#ifdef __cplusplus
}
#endif
