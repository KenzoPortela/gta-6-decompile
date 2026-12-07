#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_142424500_0 s_140196350_32
#define s_1424241b0_32 s_140001830_35
#define s_142424300_32 s_142424060_32
#define s_142424330_0 s_140001830_35
#define s_1424243d0_0 s_140003fc0_0
#define s_1424243d0_1 s_140088aa0_34
#define s_1424243d0_32 s_14169f970_2

#define FD_SLOTS_class_1461d2810 FD_SLOTS_class_1461d2110
struct class_1461d2810_vtbl { FD_SLOTS_class_1461d2810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d2810_vtbl) == 288, "");
#define FD_FIELDS_class_1461d2810 FD_FIELDS_class_1461d2110
struct class_1461d2810 { union { struct class_1461d2810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d2810 
#ifdef __cplusplus
struct class_1461d2810 * ctor(uint64_t a2); struct class_1461d2810 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d2810) == 1640, "");
#define s_142424200_32 class_146628a10

struct class_1461d2810;
struct s_140001830_35;
struct s_140003fc0_0;
struct s_140088aa0_34;
struct s_140196350_32;

extern const uint8_t g_1461d2810[];
extern uint64_t g_147591640;

void *sub_1424241b0(void *a1);
uint64_t sub_1424242d0(void);
void *class_1461d2810__vf7(uint64_t a1, void *a2);
uint64_t class_1461d2810__vf8(void);
int8_t sub_142424330(struct s_142424330_0 *a1, void *a2);
void sub_1424243d0(struct s_1424243d0_0 *a1, struct s_1424243d0_1 *a2);
void sub_142424500(struct s_142424500_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
