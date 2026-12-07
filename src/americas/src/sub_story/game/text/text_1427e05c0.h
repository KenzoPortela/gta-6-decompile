#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427e0690_1 s_140004ce0_1
#define s_1427e0880_0 s_14002cd70_41
#define s_1427e0890_0 s_14002cd70_41
#define s_1427e08e0_0 s_14002cd70_41
#define s_1427e08f0_0 s_14002cd70_41
#define s_1427e0910_0 s_14002cd70_41
#define s_1427e0930_32 s_140003730_35
#define s_1427e0990_0 s_14002cd70_41
#define s_1427e09b0_0 s_14002cd70_41
#define s_1427e09c0_0 s_14002cd70_41
#define s_1427e0ab0_32 s_140001550_32
#define s_1427e0ab0_33 s_140001550_33
#define s_1427e0ab0_34 s_140001830_35

#define FD_SLOTS_class_1462ef930 FD_SLOTS_class_146209118 \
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
struct class_1462ef930_vtbl { FD_SLOTS_class_1462ef930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ef930_vtbl) == 200, "");
#define FD_SLOTS_class_1462f4b80 FD_SLOTS_class_1462ef930
struct class_1462f4b80_vtbl { FD_SLOTS_class_1462f4b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4b80_vtbl) == 200, "");
#define FD_SLOTS_class_1462f4c50 FD_SLOTS_class_1462f4b80
struct class_1462f4c50_vtbl { FD_SLOTS_class_1462f4c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4c50_vtbl) == 200, "");
#define FD_FIELDS_class_1462ef930 FD_FIELDS_class_146209118
struct class_1462ef930 { union { struct class_1462ef930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ef930 
#ifdef __cplusplus
int16_t vf8(); struct class_1462ef930 * ctor(); struct class_1462ef930 * deleting_dtor(uint32_t a2); void dtor(); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ef930) == 408, "");
#define FD_FIELDS_class_1462f4b80 FD_FIELDS_class_1462ef930
struct class_1462f4b80 { union { struct class_1462f4b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4b80 
#ifdef __cplusplus
struct class_1462f4b80 * deleting_dtor(uint32_t a2); uint64_t vf19(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4b80) == 408, "");
#define FD_FIELDS_class_1462f4c50 FD_FIELDS_class_1462f4b80
struct class_1462f4c50 { union { struct class_1462f4c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4c50 
#ifdef __cplusplus
int8_t vf1(void *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4c50) == 408, "");
struct s_1427e0690_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[1];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e0690_0) == 28, "");
struct s_1427e0900_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e0900_0) == 72, "");
struct s_1427e0920_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e0920_0) == 72, "");
struct s_1427e09a0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e09a0_0) == 72, "");
struct s_1427e09f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e09f0_0) == 72, "");
struct s_1427e0a00_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e0a00_0) == 72, "");
#define s_1427e0930_0 class_1462f1ef0

struct class_1462f4c50;

extern const uint8_t g_1462ef9f8[];
extern const uint8_t g_1462f4c50[];

struct class_1462f4c50 *sub_1427e05c0(void);
void sub_1427e0610(uint64_t a1, struct class_1462f4c50 *a2);

#ifdef __cplusplus
}
#endif
