#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#define s_14498f6d0_32 s_1400016d0_33
#define s_14498f740_32 s_1400016d0_33
#define s_14498fc70_33 s_1400016d0_33
#define s_14498ffe0_32 s_1400016d0_33
#define s_14498f480_32 s_140051d40_34
#define s_14498f480_33 s_1400705e0_33
#define s_14498f520_32 s_140051d40_34
#define s_14498f5d0_32 s_140051d40_34
#define s_14498f690_32 s_14050c850_32
#define s_14498f740_33 s_14025e090_33
#define s_14498f8a0_1 s_1403b6c00_1
#define s_14498f8a0_32 s_14003d350_38
#define s_14498f8a0_33 s_14003d350_38
#define s_14498f8a0_34 s_1400019e0_34
#define s_14498f8a0_35 s_14001b020_1
#define s_14498fa60_0 s_140001440_32
#define s_14498fa60_32 s_140084350_37
#define s_14498faa0_33 s_1402018a0_1
#define s_14498fc70_32 s_140019090_34
#define s_14498ff20_33 s_14025e090_33

#define FD_SLOTS_class_1466a5220 FD_SLOTS_class_1466503a0
struct class_1466a5220_vtbl { FD_SLOTS_class_1466a5220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5220_vtbl) == 1320, "");
#define FD_SLOTS_class_1466a6998 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466a6998_vtbl { FD_SLOTS_class_1466a6998 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a6998_vtbl) == 16, "");
#define FD_FIELDS_class_1466a5220 FD_FIELDS_class_1466503a0
struct class_1466a5220 { union { struct class_1466a5220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a5220 
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(int32_t a2, uint64_t a3, uint64_t a4); int32_t vf28(); struct class_1466a5220 * ctor(void *a2); struct class_1466a5220 * deleting_dtor(uint32_t a2); struct class_1466a5220 * vf4(); uint64_t vf31(); void vf142(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5220) == 2974, "");
#define FD_FIELDS_class_1466a6998 \
    uint64_t f0x8_64;
struct class_1466a6998 { union { struct class_1466a6998_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a6998 
#ifdef __cplusplus
struct class_1466a6998 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a6998) == 16, "");
struct s_14498f8a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[908];
    uint8_t f0x3a4_8;
    uint8_t f0x3a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498f8a0_0) == 934, "");
#define s_14498ff20_32 class_1462e6510
#define s_14498faa0_32 class_14633aab0
#define s_14498f2f0_32 class_146628a10
#define s_14498f3c0_32 class_146628a10
#define s_144990070_0 class_1466503a0
#define s_14498f6d0_0 class_1466a5220
#define s_14498f740_0 class_1466a5220
#define s_14498f7e0_0 class_1466a5220
#define s_14498faa0_0 class_1466a5220
#define s_14498fc70_0 class_1466a5220
#define s_14498ff20_0 class_1466a5220
#define s_14498ffe0_0 class_1466a5220

struct class_1466a5220;
struct class_1466a6998;
#define s_14498f6d0_0 class_1466a5220
struct class_1466a5220;
struct s_14498f8a0_0;
struct s_1403b6c00_1;
struct s_140001440_32;
#define s_14498ffe0_0 class_1466a5220
struct class_1466a5220;

extern const uint8_t g_1466a5220[];
extern const uint8_t g_1466a6998[];

void sub_14498f6c0(struct class_1466a5220 *a1);
void sub_14498f6d0(struct s_14498f6d0_0 *a1);
uint64_t sub_14498f740(struct class_1466a5220 *a1);
void sub_14498f7e0(struct class_1466a5220 *a1);
void sub_14498f8a0(struct s_14498f8a0_0 *a1, struct s_14498f8a0_1 *a2);
void *sub_14498fa60(struct s_14498fa60_0 *a1, uint8_t a2);
void sub_14498faa0(struct class_1466a5220 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_14498fc70(struct class_1466a5220 *a1);
void sub_14498ff20(struct class_1466a5220 *a1);
void sub_14498ffd0(struct class_1466a5220 *a1);
void sub_14498ffe0(struct s_14498ffe0_0 *a1);
void sub_144990070(struct class_1466a5220 *a1);

#ifdef __cplusplus
}
#endif
