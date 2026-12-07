#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_140bebdc0_0 s_14012d480_32
#define s_140bebdc0_32 s_14012d550_32
#define s_140beba70_32 s_14012d760_34
#define s_140bebf60_32 s_14012d760_34
#define s_140bebdc0_33 s_14012e0f0_33
#define s_140bebe20_0 s_140130720_32
#define s_140beba70_33 s_140291880_0
#define s_140bebd90_0 s_1401d36d0_35
#define s_140bebf60_33 s_140001440_32
#define s_140bec0a0_33 s_14026d4b0_1
#define s_140bec0a0_34 s_140001440_32

#define FD_SLOTS_class_1463cd090 FD_SLOTS_class_1465f6400
struct class_1463cd090_vtbl { FD_SLOTS_class_1463cd090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd090_vtbl) == 40, "");
#define FD_FIELDS_class_1463cd090 FD_FIELDS_class_1465f6400
struct class_1463cd090 { union { struct class_1463cd090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cd090 
#ifdef __cplusplus
int32_t vf3(uint32_t a2, uint32_t a3); struct class_1463cd090 * ctor(); struct class_1463cd090 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd090) == 3888, "");
struct s_140bebc60_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bebc60_0) == 98, "");
struct s_140bec0a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bec0a0_0) == 32, "");
struct s_140bec0a0_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[20];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bec0a0_32) == 160, "");
#define s_140bebd00_32 class_1461f6560
#define s_140bebd00_0 class_1461f68d0
#define s_140bebd60_0 class_1461f68d0
#define s_140bebf60_0 class_1461f68d0
#define s_140bebbc0_0 class_1463cd090
#define s_140bebbf0_0 class_1463cd090
#define s_140beb990_32 class_146628a10
#define s_140bebe20_32 class_146628a10

struct class_1461f68d0;
#define s_140bebbc0_0 class_1463cd090
struct class_1463cd090;
#define s_140bebbf0_0 class_1463cd090
struct class_1463cd090;
struct s_140bebc60_0;
#define s_140bebd60_0 class_1461f68d0
struct class_1461f68d0;
struct s_1401d36d0_35;
struct s_14012d480_32;
struct s_140130720_32;
struct s_140bec0a0_0;

extern const uint8_t g_1461f68d0[];
extern const uint8_t g_1463cd090[];
extern uint32_t g_149290d14;
extern uint64_t g_149290d18;

void sub_140bebbc0(struct s_140bebbc0_0 *a1);
void sub_140bebbf0(struct s_140bebbf0_0 *a1);
uint64_t sub_140bebc20(void *a1);
void sub_140bebc50(void *a1, uint32_t a2);
void sub_140bebc60(struct s_140bebc60_0 *a1);
void sub_140bebca0(uint32_t a1);
void sub_140bebcb0(uint32_t a1);
void sub_140bebd60(struct s_140bebd60_0 *a1);
int8_t sub_140bebd90(struct s_140bebd90_0 *a1);
void sub_140bebdc0(struct s_140bebdc0_0 *a1);
void sub_140bebe20(struct s_140bebe20_0 *a1);
void sub_140bec0a0(struct s_140bec0a0_0 *a1);

#ifdef __cplusplus
}
#endif
