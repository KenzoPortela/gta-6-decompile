#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427e1120_32 s_140001550_32
#define s_1427e1120_33 s_140001550_33

#define FD_SLOTS_class_1462ef840 FD_SLOTS_class_146209118 \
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
struct class_1462ef840_vtbl { FD_SLOTS_class_1462ef840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ef840_vtbl) == 200, "");
#define FD_SLOTS_class_1462f49e0 FD_SLOTS_class_1462ef840
struct class_1462f49e0_vtbl { FD_SLOTS_class_1462f49e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f49e0_vtbl) == 200, "");
#define FD_SLOTS_class_1462f4ab0 FD_SLOTS_class_1462f49e0
struct class_1462f4ab0_vtbl { FD_SLOTS_class_1462f4ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4ab0_vtbl) == 200, "");
#define FD_FIELDS_class_1462ef840 FD_FIELDS_class_146209118
struct class_1462ef840 { union { struct class_1462ef840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ef840 
#ifdef __cplusplus
int16_t vf8(); struct class_1462ef840 * ctor(); struct class_1462ef840 * deleting_dtor(uint32_t a2); void dtor(); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ef840) == 408, "");
#define FD_FIELDS_class_1462f49e0 FD_FIELDS_class_1462ef840
struct class_1462f49e0 { union { struct class_1462f49e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f49e0 
#ifdef __cplusplus
struct class_1462f49e0 * deleting_dtor(uint32_t a2); uint64_t vf19(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f49e0) == 408, "");
#define FD_FIELDS_class_1462f4ab0 FD_FIELDS_class_1462f49e0
struct class_1462f4ab0 { union { struct class_1462f4ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4ab0 
#ifdef __cplusplus
int8_t vf1(void *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4ab0) == 408, "");
struct s_1427e0e70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[7];
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e0e70_0) == 27, "");
struct s_1427e0e70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e0e70_1) == 180, "");

struct class_1462f4ab0;

extern const uint8_t g_1462ef908[];
extern const uint8_t g_1462f4ab0[];

struct class_1462f4ab0 *sub_1427e0d90(void);
void sub_1427e0de0(uint64_t a1, struct class_1462f4ab0 *a2);

#ifdef __cplusplus
}
#endif
