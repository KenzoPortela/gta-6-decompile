#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1427e2a70.h"
#define s_1427e2c50_32 s_140001550_32
#define s_1427e2c50_33 s_140001550_33
#define s_1427e2c50_34 s_14001b020_1

#define FD_SLOTS_class_1462ef080 FD_SLOTS_class_1462ef150
struct class_1462ef080_vtbl { FD_SLOTS_class_1462ef080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ef080_vtbl) == 200, "");
#define FD_FIELDS_class_1462ef080 FD_FIELDS_class_1462ef150
struct class_1462ef080 { union { struct class_1462ef080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ef080 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462ef080 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ef080) == 408, "");

struct class_1462ef080;
struct class_1462ef150;
struct class_1462ef240;
struct class_14659e650;
#define s_140864100_0 class_1462f1ef0
struct class_1462f1ef0;

extern const uint8_t g_1462ef080[];
extern uint64_t g_1469184c8;
extern uint32_t g_1469184d8;
extern uint64_t g_1469184e8;
extern uint32_t g_1469184f8;
extern uint64_t g_146918520;
extern uint32_t g_146918530;
extern uint8_t g_1478af3a0[];
extern uint32_t g_1478af3a4;
extern uint64_t g_1478af3a8;
extern uint32_t g_1478af3b0;

void *class_1462ef240__vf2(uint64_t a1, void *a2);
void *sub_1427e2b50(uint64_t a1, void *a2);
void sub_1427e2b70(struct s_140864100_0 *a1);
struct class_14659e650 *class_1462ef240__vf24(void);
void *class_1462ef150__vf2(uint64_t a1, void *a2);
void sub_1427e2be0(void *a1);
void sub_1427e2bf0(void *a1);
int8_t class_1462ef150__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1462ef150__vf24(void);
uint64_t sub_1427e2c50(uint64_t a1, uint64_t a2);
void sub_1427e2d20(void);
struct class_1462ef150 *sub_1427e2d60(void);
void sub_1427e2d90(uint64_t a1, struct class_1462ef150 *a2);
struct class_1462ef080 *sub_1427e2da0(void);
void sub_1427e2dd0(uint64_t a1, struct class_1462ef080 *a2);
void *class_1462ef080__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1462ef080__vf24(void);
void sub_1427e2e70(void *a1);

#ifdef __cplusplus
}
#endif
