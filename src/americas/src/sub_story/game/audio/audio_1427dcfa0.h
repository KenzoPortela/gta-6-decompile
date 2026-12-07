#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427dd0e0_32 s_140003730_35

#define FD_SLOTS_class_146597e50 FD_SLOTS_class_146209118 \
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
struct class_146597e50_vtbl { FD_SLOTS_class_146597e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597e50_vtbl) == 200, "");
#define FD_FIELDS_class_146597e50 FD_FIELDS_class_146209118
struct class_146597e50 { union { struct class_146597e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597e50 
#ifdef __cplusplus
struct class_146597e50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597e50) == 408, "");
struct s_1427dd0e0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427dd0e0_0) == 40, "");
#define s_1427dd150_0 class_1462f10c0

struct class_1462f10c0;
struct class_146597e50;
struct class_14659e650;
struct s_1427dd0e0_0;

extern uint64_t g_146919648;
extern uint32_t g_146919658;

struct class_146597e50 *sub_1427dcfa0(struct class_146597e50 *a1, uint32_t a2);
int8_t class_1462f10c0__vf1(uint64_t a1, void *a2);
void *class_1462f10c0__vf2(uint64_t a1, void *a2);
void *sub_1427dd030(uint64_t a1, void *a2);
__regs_t sub_1427dd0e0(struct s_1427dd0e0_0 *a1);
struct class_14659e650 *class_1462f10c0__vf24(void);
void sub_1427dd190(void *a1);
void sub_1427dd1a0(struct class_146597e50 *a1);

#ifdef __cplusplus
}
#endif
