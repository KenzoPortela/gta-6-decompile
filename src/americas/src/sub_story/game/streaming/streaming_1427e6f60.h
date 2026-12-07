#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427e6ff0_34 s_140001830_35
#define s_1427e6ff0_35 s_140150ab0_32
#define s_1427e6ff0_36 s_140150ab0_32
#define s_1427e6ff0_37 s_140014c60_34
#define s_1427e71c0_32 s_140001550_32
#define s_1427e71c0_33 s_140001550_33
#define s_1427e73c0_32 s_140003730_35
#define s_1427e75f0_0 s_14000b5b0_32
#define s_1427e75f0_1 s_1400189b0_35

#define FD_SLOTS_class_1462ed920 FD_SLOTS_class_146209118 \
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
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1462ed920_vtbl { FD_SLOTS_class_1462ed920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ed920_vtbl) == 200, "");
#define FD_SLOTS_class_1462f4190 FD_SLOTS_class_1462ed920
struct class_1462f4190_vtbl { FD_SLOTS_class_1462f4190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4190_vtbl) == 200, "");
#define FD_SLOTS_class_1462ed9f0 FD_SLOTS_class_1462f4190
struct class_1462ed9f0_vtbl { FD_SLOTS_class_1462ed9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ed9f0_vtbl) == 200, "");
#define FD_FIELDS_class_1462ed920 FD_FIELDS_class_146209118
struct class_1462ed920 { union { struct class_1462ed920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ed920 
#ifdef __cplusplus
struct class_1462ed920 * ctor(); struct class_1462ed920 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf10(); uint64_t vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ed920) == 408, "");
#define FD_FIELDS_class_1462f4190 FD_FIELDS_class_1462ed920
struct class_1462f4190 { union { struct class_1462f4190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4190 
#ifdef __cplusplus
__regs_t vf14(); struct class_1462f4190 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf10(); uint64_t vf11(); uint64_t vf12(); uint64_t vf13(); uint64_t vf15(); uint64_t vf16(); uint64_t vf17(); uint64_t vf18(); uint64_t vf19(); uint64_t vf22(); uint64_t vf23(); uint64_t vf6(); uint64_t vf7(); uint64_t vf8(); uint64_t vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4190) == 408, "");
#define FD_FIELDS_class_1462ed9f0 FD_FIELDS_class_1462f4190
struct class_1462ed9f0 { union { struct class_1462ed9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ed9f0 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462ed9f0 * ctor(); struct class_1462ed9f0 * deleting_dtor(uint32_t a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ed9f0) == 408, "");
struct s_1427e6ff0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e6ff0_32) == 32, "");
struct s_1427e6ff0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e6ff0_33) == 41, "");
struct s_1427e6ff0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e6ff0_38) == 24, "");

struct class_1462ed920;
struct class_1462ed9f0;
struct class_1462f4190;
struct class_14659e650;
struct s_14000b5b0_32;
struct s_1400189b0_35;

extern const uint8_t g_1462ed920[];
extern const uint8_t g_1462ed9f0[];
extern const uint8_t g_1462f4190[];
extern uint64_t g_1469174d8;
extern uint32_t g_1469174e8;
extern uint64_t g_146917560;
extern uint32_t g_146917590;
extern uint8_t g_1478af130[];
extern uint32_t g_1478af134;
extern uint64_t g_1478af138;
extern uint32_t g_1478af140;

struct class_1462ed9f0 *sub_1427e6f60(void);
void sub_1427e6f90(uint64_t a1, struct class_1462ed9f0 *a2);
uint64_t sub_1427e6fa0(uint64_t a1, struct class_1462f4190 *a2);
int8_t class_1462ed920__vf1(uint64_t a1, void *a2);
void *class_1462ed920__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1462ed920__vf24(void);
uint64_t sub_1427e71c0(uint64_t a1, uint64_t a2);
void sub_1427e7280(void);
void sub_1427e72c0(void *a1);
struct class_14659e650 *class_1462f4190__vf24(void);
void *class_1462ed9f0__vf2(uint64_t a1, void *a2);
void sub_1427e75e0(void *a1);
uint64_t sub_1427e75f0(struct s_1427e75f0_0 *a1, struct s_1427e75f0_1 *a2);
struct class_1462ed920 *sub_1427e7650(struct class_1462ed920 *a1, void *a2);
struct class_1462f4190 *sub_1427e7660(void);
void sub_1427e76a0(uint64_t a1, struct class_1462f4190 *a2);

#ifdef __cplusplus
}
#endif
