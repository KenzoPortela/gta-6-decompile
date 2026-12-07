#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427d9bc0_0 s_140026960_0
#define s_1427d9bf0_32 s_140003730_35
#define s_1427d9c70_0 s_140026960_0
#define s_1427d9cc0_32 s_1400b6b50_32
#define s_1427d9da0_32 s_140001550_32
#define s_1427d9da0_33 s_140001550_33

#define FD_SLOTS_class_1462f5c60 FD_SLOTS_class_146209118 \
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
struct class_1462f5c60_vtbl { FD_SLOTS_class_1462f5c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f5c60_vtbl) == 200, "");
#define FD_SLOTS_class_1462f5d30 FD_SLOTS_class_146209118 \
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
struct class_1462f5d30_vtbl { FD_SLOTS_class_1462f5d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f5d30_vtbl) == 200, "");
#define FD_FIELDS_class_1462f5c60 FD_FIELDS_class_146209118
struct class_1462f5c60 { union { struct class_1462f5c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f5c60 
#ifdef __cplusplus
uint64_t vf10(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f5c60) == 408, "");
#define FD_FIELDS_class_1462f5d30 FD_FIELDS_class_146209118
struct class_1462f5d30 { union { struct class_1462f5d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f5d30 
#ifdef __cplusplus
uint64_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f5d30) == 408, "");
struct s_1427d9bf0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d9bf0_0) == 40, "");

struct class_1462f5c60;
struct class_1462f5d30;
struct class_1462f5e00;
struct class_14659e650;
struct s_140026960_0;
struct s_1427d9bf0_0;
struct s_140026960_0;

extern const uint8_t g_1462f5d30[];
extern uint32_t g_146919cf8;
extern uint64_t g_146919d68;
extern uint32_t g_146919d98;
extern uint8_t g_1478af7f0[];
extern uint32_t g_1478af7f4;
extern uint64_t g_1478af7f8;
extern uint32_t g_1478af800;

uint64_t sub_1427d9ad0(uint64_t a1, struct class_1462f5d30 *a2);
struct class_1462f5d30 *sub_1427d9b10(struct class_1462f5d30 *a1, uint32_t a2);
int8_t sub_1427d9b60(uint64_t a1, void *a2);
void *sub_1427d9ba0(uint64_t a1, void *a2);
uint64_t sub_1427d9bc0(struct s_1427d9bc0_0 *a1);
__regs_t sub_1427d9bf0(struct s_1427d9bf0_0 *a1);
uint64_t sub_1427d9c70(struct s_1427d9c70_0 *a1);
struct class_14659e650 *class_1462f5d30__vf24(void);
uint64_t class_1462f5c60__vf19(void);
void sub_1427d9d90(void *a1);
uint64_t class_1462f1720__vf33(uint64_t a1, uint64_t a2);
void sub_1427d9e60(void);
void *class_1462f5e00__vf2(uint64_t a1, void *a2);
void sub_1427d9f50(void *a1);
struct class_1462f5d30 *sub_1427d9f60(void);
void sub_1427d9fb0(uint64_t a1, struct class_1462f5d30 *a2);

#ifdef __cplusplus
}
#endif
