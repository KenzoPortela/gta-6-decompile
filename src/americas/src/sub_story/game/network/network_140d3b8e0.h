#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#define s_140d3b910_32 s_140003340_34
#define s_140d3b950_32 s_14003bf10_33
#define s_14512af20_0 s_141fbbac0_1
#define s_141fbbac0_1 s_140007b80_0

#define FD_SLOTS_class_146308300 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146308300_vtbl { FD_SLOTS_class_146308300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146308300_vtbl) == 40, "");
#define FD_SLOTS_class_146309dc0 FD_SLOTS_class_146309480
struct class_146309dc0_vtbl { FD_SLOTS_class_146309dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309dc0_vtbl) == 96, "");
#define FD_FIELDS_class_146308300 \
    uint8_t _pad_0x8[40]; \
    uint8_t f0x30_8;
struct class_146308300 { union { struct class_146308300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146308300 
#ifdef __cplusplus
struct class_146308300 * ctor(uint8_t a2); struct class_146308300 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146308300) == 49, "");
#define FD_FIELDS_class_146309dc0 FD_FIELDS_class_146309480
struct class_146309dc0 { union { struct class_146309dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309dc0 
#ifdef __cplusplus
struct class_146309dc0 * ctor(uint8_t a2); uint64_t vf3(); void * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309dc0) == 32, "");
struct s_140d3b950_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b950_1) == 32, "");
#define s_140d3bb00_32 class_14618c280
#define s_140d3b9d0_32 class_146628a10
#define s_140d3bb00_33 class_146628a10

struct class_146308300;
struct class_146309280;
struct class_146309480;
struct class_146309dc0;
struct s_140d3b950_1;
struct s_140007b80_0;

extern const uint8_t g_146308300[];
extern const uint8_t g_146309480[];
extern const uint8_t g_146309dc0[];
extern uint64_t g_147bc4ce8;

uint64_t sub_140d3b8e0(uint8_t a1);
uint64_t sub_140d3b910(void *a1, void *a2);
int32_t sub_140d3ba90(void *a1);
int32_t sub_140d3bb00(uint64_t a1, uint8_t a2, struct s_14512af20_0 *a3);

#ifdef __cplusplus
}
#endif
