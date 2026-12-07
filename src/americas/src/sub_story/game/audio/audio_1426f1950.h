#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1426f2260.h"
#define s_1426f1b20_2 s_1403e32e0_2
#define s_1426f1a20_32 s_140001440_34
#define s_1426f1a20_33 s_140007340_32
#define s_1426f1b40_32 s_140001440_34
#define s_1426f1bf0_0 s_14006d0b0_0
#define s_1426f1bf0_32 s_140002320_36
#define s_1426f1c60_1 s_140001440_32
#define s_1426f1e40_32 s_140001440_34
#define s_1426f1e40_33 s_141940400_35
#define s_1426f1f70_32 s_140001440_34
#define s_1426f2170_1 s_140001440_32
#define s_1426f2170_32 s_14000b5b0_33
#define s_1403e3370_1 s_140001440_32
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14621e7e0 FD_SLOTS_class_14620ae90
struct class_14621e7e0_vtbl { FD_SLOTS_class_14621e7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14621e7e0_vtbl) == 1152, "");
#define FD_SLOTS_class_14621ec80 FD_SLOTS_class_14621f120
struct class_14621ec80_vtbl { FD_SLOTS_class_14621ec80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14621ec80_vtbl) == 1152, "");
#define FD_FIELDS_class_14621e7e0 FD_FIELDS_class_14620ae90
struct class_14621e7e0 { union { struct class_14621e7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14621e7e0 
#ifdef __cplusplus
int32_t vf3(); struct class_14621e7e0 * ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10); struct class_14621e7e0 * vf140(); void * vf72(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14621e7e0) == 1640, "");
#define FD_FIELDS_class_14621ec80 FD_FIELDS_class_14621f120
struct class_14621ec80 { union { struct class_14621ec80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14621ec80 
#ifdef __cplusplus
int32_t vf86(struct s_140001440_32 *a2); struct class_14621ec80 * ctor(uint32_t a2, struct s_1404e9720_34 *a3); struct class_14621ec80 * vf140(); void * vf73(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14621ec80) == 1640, "");
#define s_1426f2020_16 class_14621e7e0

struct class_14621e340;
struct class_14621e7e0;
struct class_14621ec80;
struct s_140001440_32;
struct s_1403e32e0_2;
struct s_14006d0b0_0;
struct s_140001440_32;
#define s_1426f2020_16 class_14621e7e0
struct class_14621e7e0;
struct s_140001440_32;
struct s_1404e9720_34;

extern const uint8_t g_14621e340[];
extern const uint8_t g_14621e7e0[];
extern const uint8_t g_14621ec80[];
extern uint32_t g_1477b1ab8;
extern uint32_t g_1477b1ad0;
extern uint32_t g_1477b1ae8;

float class_14621e340__vf4(void);
uint64_t sub_1426f1bf0(struct s_1426f1bf0_0 *a1);
uint64_t class_14621e340__vf86(uint64_t a1, struct s_1426f1c60_1 *a2);
float class_14621e7e0__vf4(void);
void *sub_1426f1f60(void *a1, void *a2);
int32_t class_14621ec80__vf3(void);
float class_14621ec80__vf4(void);

#ifdef __cplusplus
}
#endif
