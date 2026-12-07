#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#define s_140a7aaf0_1 s_140003fc0_0
#define s_140a7b0f0_1 s_140a7aaf0_1
#define s_140a7abd0_1 s_140003fc0_0
#define s_140a7ac70_1 s_140a7abd0_1
#define s_140a7b0f0_2 s_140a7ac70_2
#define s_140a7ae80_1 s_140003fc0_0
#define s_140a7b020_0 s_140145b90_0
#define s_1456ea970_2 s_140a7ac70_2

#define FD_SLOTS_class_14667dd80 FD_SLOTS_class_14667de20
struct class_14667dd80_vtbl { FD_SLOTS_class_14667dd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667dd80_vtbl) == 152, "");
#define FD_FIELDS_class_14667dd80 FD_FIELDS_class_14667de20 \
    uint64_t f0x30_64;
struct class_14667dd80 { union { struct class_14667dd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667dd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667dd80) == 56, "");
struct s_140a7a9a0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a9a0_1) == 32, "");
struct s_140a7ab80_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ab80_0) == 36, "");
struct s_140a7ac70_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[3];
    uint8_t f0x43_8;
    uint8_t _pad_0x44[16];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[10];
    uint8_t f0x5f_8;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[10];
    uint8_t f0x6b_8;
    uint8_t _pad_0x6c[3];
    uint8_t f0x6f_8;
    uint8_t _pad_0x70[5];
    uint8_t f0x75_8;
    uint8_t _pad_0x76[3];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ac70_2) == 122, "");
struct s_140a7af00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7af00_0) == 56, "");
struct s_140a7af00_32 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[18];
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7af00_32) == 92, "");

struct s_140a7a9a0_1;
struct s_140003fc0_0;
struct s_140a7ab80_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140a7ac70_2;
struct s_140003fc0_0;
struct s_140a7af00_0;
struct s_140145b90_0;
struct s_140003fc0_0;
struct s_140a7ac70_2;
struct s_140a7ac70_2;

extern const uint8_t g_14667dd80[];
extern const uint8_t g_14667df60[];

void sub_140a7a9a0(void *a1, struct s_140a7a9a0_1 *a2);
void *sub_140a7aaf0(void *a1, struct s_140a7aaf0_1 *a2, struct s_140a7b0f0_2 *a3);
int32_t sub_140a7ab70(void);
void sub_140a7ab80(struct s_140a7ab80_0 *a1, uint32_t a2);
void *sub_140a7abd0(void *a1, struct s_140a7abd0_1 *a2, struct s_140a7ac70_2 *a3);
int32_t sub_140a7ac50(void);
int32_t sub_140a7ac60(void);
uint64_t sub_140a7ac70(void *a1, struct s_140a7ac70_1 *a2, struct s_140a7ac70_2 *a3);
void *sub_140a7ae80(void *a1, struct s_140a7ae80_1 *a2, struct s_1456ea970_2 *a3);
void sub_140a7af00(struct s_140a7af00_0 *a1, uint32_t a2);
void sub_140a7b020(struct s_140a7b020_0 *a1, int32_t a2, uint32_t a3);
uint64_t sub_140a7b0f0(void *a1, struct s_140a7b0f0_1 *a2, struct s_140a7b0f0_2 *a3);

#ifdef __cplusplus
}
#endif
