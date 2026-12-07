#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#define s_1423484f0_32 s_14050c330_0
#define s_142347e80_0 s_1418601e0_34
#define s_142348020_0 s_1418601e0_34
#define s_142348310_32 s_140014250_35
#define s_142348590_32 s_140014250_35

#define FD_SLOTS_class_1461b4630 FD_SLOTS_class_1461b4570
struct class_1461b4630_vtbl { FD_SLOTS_class_1461b4630 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4630_vtbl) == 184, "");
#define FD_FIELDS_class_1461b4630 FD_FIELDS_class_1461b4570 \
    uint8_t _pad_0x135[3]; \
    uint64_t f0x138_64; \
    uint32_t f0x140_32; \
    uint8_t f0x144_8; \
    uint8_t _pad_0x145[3];
struct class_1461b4630 { union { struct class_1461b4630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4630 
#ifdef __cplusplus
int32_t vf20(); int8_t vf19(); struct class_1461b4630 * ctor(); struct class_1461b4630 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf21(); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4630) == 328, "");
struct s_1423483c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[248];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423483c0_32) == 404, "");
#define s_142348590_0 class_1461b4630

struct class_1461b4570;
struct class_1461b4630;
struct class_14659e650;

extern const uint8_t g_1461b4570[];
extern const uint8_t g_1461b4630[];
extern const uint8_t g_1461b46e8[];
extern const uint8_t g_1461b46f8[];
extern const uint8_t g_1461b4708[];
extern const uint8_t g_1461b4718[];
extern const uint8_t g_1461b4728[];
extern uint64_t g_146863900;
extern uint32_t g_146863910;
extern uint32_t g_1468639a0;
extern uint8_t g_14686a770[];

struct class_1461b4630 *sub_142347c80(void);
void sub_142347cb0(uint64_t a1, struct class_1461b4630 *a2);
uint64_t sub_142347cc0(uint64_t a1, struct class_1461b4570 *a2);
struct class_14659e650 *class_1461b4570__vf2(void);
int8_t class_1461b4570__vf3(uint64_t a1, void *a2);
void *class_1461b4570__vf4(uint64_t a1, void *a2);
int32_t sub_142347d90(void);
void sub_142348060(struct class_1461b4570 *a1);
void sub_142348080(void *a1);
uint64_t class_1461b44b0__vf21(uint64_t a1, uint32_t a2);
uint64_t sub_1423481e0(void *a1, uint32_t a2);
uint64_t sub_142348220(void *a1, uint32_t a2);
uint64_t sub_142348230(void *a1, uint32_t a2);
uint64_t sub_142348240(void *a1, uint32_t a2);
uint64_t sub_142348250(void *a1, uint32_t a2);
int8_t class_1461b4630__vf3(uint64_t a1, void *a2);
void *class_1461b4630__vf4(uint64_t a1, void *a2);
int32_t sub_1423482e0(void);
int8_t sub_142348590(struct class_1461b4630 *a1);
void sub_142348680(void *a1);

#ifdef __cplusplus
}
#endif
