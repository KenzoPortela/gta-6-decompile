#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142e09fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e0a030.h"
#define s_142e0a090_1 s_14031c590_0
#define s_142e0a3b0_1 s_140068c00_35
#define s_142e0a510_0 s_14118f810_0

#define FD_SLOTS_class_1463852a0 FD_SLOTS_class_146385260
struct class_1463852a0_vtbl { FD_SLOTS_class_1463852a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463852a0_vtbl) == 64, "");
#define FD_SLOTS_class_146386e50 FD_SLOTS_class_1463852a0
struct class_146386e50_vtbl { FD_SLOTS_class_146386e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386e50_vtbl) == 64, "");
#define FD_SLOTS_class_146386e90 FD_SLOTS_class_146385220
struct class_146386e90_vtbl { FD_SLOTS_class_146386e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386e90_vtbl) == 56, "");
#define FD_SLOTS_class_146386ed0 FD_SLOTS_class_146385220
struct class_146386ed0_vtbl { FD_SLOTS_class_146386ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386ed0_vtbl) == 56, "");
#define FD_SLOTS_class_146386f10 FD_SLOTS_class_146385220
struct class_146386f10_vtbl { FD_SLOTS_class_146386f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386f10_vtbl) == 56, "");
#define FD_FIELDS_class_1463852a0 FD_FIELDS_class_146385260 \
    uint8_t _pad_0x40[16]; \
    uint32_t f0x50_32; \
    union { uint32_t f0x54_32; float f0x54_f32; }; \
    uint8_t _pad_0x58[4]; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[8];
struct class_1463852a0 { union { struct class_1463852a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463852a0 
#ifdef __cplusplus
int32_t vf5(); struct class_1463852a0 * ctor(); uint64_t vf7(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463852a0) == 112, "");
#define FD_FIELDS_class_146386e50 FD_FIELDS_class_1463852a0
struct class_146386e50 { union { struct class_146386e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386e50) == 112, "");
#define FD_FIELDS_class_146386e90 FD_FIELDS_class_146385220 \
    uint8_t _pad_0x24[12];
struct class_146386e90 { union { struct class_146386e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386e90) == 48, "");
#define FD_FIELDS_class_146386ed0 FD_FIELDS_class_146385220 \
    uint8_t _pad_0x24[12];
struct class_146386ed0 { union { struct class_146386ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386ed0) == 48, "");
#define FD_FIELDS_class_146386f10 FD_FIELDS_class_146385220 \
    uint8_t _pad_0x24[12];
struct class_146386f10 { union { struct class_146386f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386f10) == 48, "");

struct class_146385220;
struct class_146385260;
struct class_1463852a0;
struct class_146386e50;
struct class_146386e90;
struct class_146386ed0;
struct class_146386f10;
struct class_14659e650;
struct s_14031c590_0;
struct s_140068c00_35;
struct s_14118f810_0;

extern const uint8_t g_146385220[];
extern const uint8_t g_1463852a0[];
extern const uint8_t g_146386e50[];
extern const uint8_t g_146386e90[];
extern const uint8_t g_146386ed0[];
extern const uint8_t g_146386f10[];
extern uint64_t g_146a36f80;
extern uint64_t g_146a36fd8;
extern uint64_t g_146a37130;
extern uint64_t g_146a37150;
extern uint64_t g_146a37170;
extern uint64_t g_146a37190;
extern uint64_t g_146a371e0;

struct class_14659e650 *class_1463852e0__vf6(void);
uint64_t sub_142e0a140(void *a1, void *a2, void *a3, float a4, uint32_t a5);
int8_t sub_142e0a340(void *a1, void *a2, void *a3);
int8_t sub_142e0a380(void *a1, void *a2, void *a3);
void *sub_142e0a3e0(int32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7);
int32_t sub_142e0a510(struct s_142e0a510_0 *a1, uint32_t a2, struct class_146385220 *a3);
int8_t class_146385260__vf1(uint64_t a1, uint32_t a2);
uint64_t class_146385260__vf2(void);
struct class_14659e650 *class_146385260__vf6(void);
int8_t class_146385220__vf1(uint64_t a1, uint32_t a2);
uint64_t class_146385220__vf2(void);
struct class_14659e650 *class_146385220__vf6(void);
struct class_146386f10 *sub_142e0a670(void);
void sub_142e0a6b0(uint64_t a1, struct class_146386f10 *a2);
int8_t class_146386f10__vf1(uint64_t a1, uint32_t a2);
uint64_t class_146386f10__vf2(void);
struct class_14659e650 *class_146386f10__vf6(void);
struct class_146386ed0 *sub_142e0a720(void);
void sub_142e0a760(uint64_t a1, struct class_146386ed0 *a2);
int8_t class_146386ed0__vf1(uint64_t a1, uint32_t a2);
uint64_t class_146386ed0__vf2(void);
struct class_14659e650 *class_146386ed0__vf6(void);
struct class_146386e90 *sub_142e0a7d0(void);
void sub_142e0a810(uint64_t a1, struct class_146386e90 *a2);
int8_t class_146386e90__vf1(uint64_t a1, uint32_t a2);
uint64_t class_146386e90__vf2(void);
struct class_14659e650 *class_146386e90__vf6(void);
struct class_146386e50 *sub_142e0a880(void);
void sub_142e0a8c0(uint64_t a1, struct class_146386e50 *a2);
int8_t class_146386e50__vf1(uint64_t a1, uint32_t a2);
uint64_t class_146386e50__vf2(void);
struct class_14659e650 *class_146386e50__vf6(void);
int8_t sub_142e0aa80(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
