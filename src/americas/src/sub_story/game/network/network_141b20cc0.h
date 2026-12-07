#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#define s_141b21160_32 s_1402bc1e0_32
#define s_141b21240_1 s_1402bc1e0_32
#define s_141b21420_1 s_1402bc1e0_32
#define s_141b21160_35 s_1402bd670_32
#define s_141b21160_34 s_140596330_39
#define s_141b21160_33 s_14059c4b0_33
#define s_141b20d00_33 s_141b20d00_32
#define s_141b20d00_34 s_141b20d00_32
#define s_141b20d00_35 s_141b20d00_32
#define s_141b21240_32 s_140014c20_0
#define s_141b21420_32 s_140014c20_0

#define FD_SLOTS_class_146732910 FD_SLOTS_class_1467282b0
struct class_146732910_vtbl { FD_SLOTS_class_146732910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146732910_vtbl) == 128, "");
#define FD_SLOTS_class_146749bb0 FD_SLOTS_class_14663e7d0
struct class_146749bb0_vtbl { FD_SLOTS_class_146749bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146749bb0_vtbl) == 224, "");
#define FD_FIELDS_class_146732910 FD_FIELDS_class_1467282b0 \
    uint32_t f0xf8_32; \
    uint8_t _pad_0xfc[4]; \
    uint64_t f0x100_64;
struct class_146732910 { union { struct class_146732910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146732910 
#ifdef __cplusplus
struct class_146732910 * ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3); struct class_146732910 * ctor_2(struct s_1445fc190_0 *a2, uint32_t a3); struct class_146732910 * vf2(uint32_t a2); uint64_t vf12(struct s_14041fc70_0 *a2, struct s_144d3ead0_2 *a3); void vf0(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146732910) == 264, "");
#define FD_FIELDS_class_146749bb0 FD_FIELDS_class_14663e7d0
struct class_146749bb0 { union { struct class_146749bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146749bb0 
#ifdef __cplusplus
uint64_t vf12(struct s_14041fc70_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6); uint64_t vf26(struct s_141127f20_0 *a2); void * vf27(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146749bb0) == 216, "");
struct s_141b20d00_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b20d00_32) == 168, "");
#define s_141b20cc0_1 class_14663eae8
#define s_141b20d00_1 class_14663eae8
#define s_141b21160_0 class_146728ed0

struct class_14663e220;
struct class_14663eae8;
struct class_146727e80;
struct class_146732910;
struct class_146732990;
struct s_140df08c0_2;

extern const uint8_t g_146732850[];
extern const uint8_t g_146732880[];
extern const uint8_t g_1467328b0[];
extern const uint8_t g_1467328e0[];
extern const uint8_t g_146732910[];
extern const uint8_t g_146732990[];
extern const uint8_t g_146749bb0[];
extern uint64_t g_14abcbc70;
extern uint64_t g_14abcbca0;
extern uint64_t g_14abcbcd0;
extern uint64_t g_14abcbd00;
extern uint64_t g_14abcbd30;
extern uint64_t g_14abcbd60;
extern uint64_t g_14abcbd90;
extern uint64_t g_14abcbdc0;
extern uint64_t g_14abcbdf0;
extern uint64_t g_14abcbe20;
extern uint64_t g_14abcbe50;
extern uint64_t g_14abcbe80;

void sub_141b20cc0(void *a1, struct class_14663eae8 *a2);
void sub_141b21160(struct class_146732910 *a1);

#ifdef __cplusplus
}
#endif
