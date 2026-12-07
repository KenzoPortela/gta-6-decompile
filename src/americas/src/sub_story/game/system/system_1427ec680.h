#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427eca20_32 s_1406385c0_0
#define s_1427ec730_16 s_1427e9bd0_16
#define s_1427ec730_32 s_14001a900_38
#define s_1427ec730_33 s_140014c20_0
#define s_1427ec800_16 s_1427e9bd0_16
#define s_1427ec800_32 s_14001a900_38
#define s_1427ec800_33 s_140014c20_0
#define s_1427ec8b0_32 s_140004ce0_1

#define FD_SLOTS_class_1462f3e00 FD_SLOTS_class_146209118 \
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
struct class_1462f3e00_vtbl { FD_SLOTS_class_1462f3e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3e00_vtbl) == 200, "");
#define FD_FIELDS_class_1462f3e00 FD_FIELDS_class_146209118
struct class_1462f3e00 { union { struct class_1462f3e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3e00 
#ifdef __cplusplus
uint64_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3e00) == 408, "");
struct s_1427ec8b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ec8b0_1) == 32, "");

struct class_1462ec660;
struct class_1462f3e00;
struct class_14659e650;
struct s_1427e9bd0_16;
struct s_1427e9bd0_16;
struct s_1427ec8b0_1;

extern const uint8_t g_1462f3e00[];
extern uint64_t g_146916ed8;
extern uint32_t g_146916ee8;
extern uint32_t g_146916f08;

void *class_1462ec660__vf2(uint64_t a1, void *a2);
int32_t sub_1427ec6e0(void);
uint64_t class_1462ec660__vf25(void);
void sub_1427ec970(void *a1);
struct class_14659e650 *sub_1427ec980(void);
void sub_1427ec990(uint64_t a1, struct class_1462f3e00 *a2);
int8_t class_1462f3e00__vf1(uint64_t a1, void *a2);
void *class_1462f3e00__vf2(uint64_t a1, void *a2);
void sub_1427eca80(void *a1);

#ifdef __cplusplus
}
#endif
