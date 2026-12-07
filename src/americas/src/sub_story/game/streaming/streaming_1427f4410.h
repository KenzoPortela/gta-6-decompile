#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#define s_1427f4590_32 s_1423583f0_32
#define s_1427f4470_0 s_140014250_35
#define s_1427f4480_0 s_140014250_35
#define s_1427f44d0_32 s_14001a900_38
#define s_1427f44d0_33 s_140014c20_0
#define s_1427f4570_32 s_140bbb140_41
#define s_1427f46c0_0 s_140003fc0_0
#define s_1427f4820_0 s_140068c00_35
#define s_142a560e0_0 s_140001550_33
#define s_142a56130_1 s_140008d40_0

#define FD_SLOTS_class_1462f30b0 FD_SLOTS_class_14630dd50
struct class_1462f30b0_vtbl { FD_SLOTS_class_1462f30b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f30b0_vtbl) == 168, "");
#define FD_SLOTS_class_14630df90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_14630df90_vtbl { FD_SLOTS_class_14630df90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630df90_vtbl) == 136, "");
#define FD_FIELDS_class_1462f30b0 FD_FIELDS_class_14630dd50 \
    uint8_t _pad_0x28[376]; \
    uint64_t f0x1a0_64;  \
    uint64_t f0x1a8_64;
struct class_1462f30b0 { union { struct class_1462f30b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f30b0 
#ifdef __cplusplus
struct class_1462f30b0 * deleting_dtor(uint32_t a2); uint64_t vf6(); uint64_t vf7(); void * vf20(void *a2); void vf16(); void vf17(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f30b0) == 432, "");
#define FD_FIELDS_class_14630df90 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[4]; \
    uint8_t f0x24_8;
struct class_14630df90 { union { struct class_14630df90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630df90 
#ifdef __cplusplus
struct class_14630df90 * ctor(); struct class_14630df90 * deleting_dtor(uint32_t a2); struct class_14630df90 * deleting_dtor_2(uint32_t a2); struct class_14630df90 * deleting_dtor_3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630df90) == 37, "");
#define s_1427f4590_0 class_1462f3160
#define s_1427f4590_33 class_146625660

struct class_1462f30b0;
struct class_1462f3160;
struct class_14630dd50;
struct class_14630df90;
struct class_14659e650;
struct s_140014250_35;
struct s_140014250_35;
#define s_1427f4590_0 class_1462f3160
struct class_1462f3160;
struct s_140003fc0_0;
struct s_140068c00_35;
struct s_140001550_33;
struct s_140008d40_0;

extern const uint8_t g_1462f30b0[];
extern const uint8_t g_14630dd50[];
extern const uint8_t g_14630df90[];
extern uint64_t g_146969e38;
extern uint64_t g_14696a2c0;

uint64_t sub_1427f4470(struct s_1427f4470_0 *a1);
uint64_t sub_1427f4480(struct s_1427f4480_0 *a1);
void sub_1427f4490(uint64_t a1, struct s_142a560e0_0 *a2);
void sub_1427f44a0(void *a1);
void sub_1427f44b0(void *a1, struct s_142a56130_1 *a2);
uint64_t sub_1427f44c0(void *a1);
void sub_1427f4590(struct s_1427f4590_0 *a1);
void sub_1427f46c0(struct s_1427f46c0_0 *a1);
void sub_1427f47b0(uint64_t a1, void *a2);
struct class_14659e650 *class_14630df90__vf13(void);
int8_t sub_1427f4820(struct s_1427f4820_0 *a1);
struct class_14659e650 *sub_1427f4830(void);

#ifdef __cplusplus
}
#endif
