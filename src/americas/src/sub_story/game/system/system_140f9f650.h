#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140762ff0.h"
#define s_140f9f650_0 s_1402a1fb0_0
#define s_140f9f650_32 s_140001550_32
#define s_140f9f650_33 s_14086f090_36
#define s_140f9f650_34 s_140003a10_33
#define s_140f9f650_35 s_140003a10_33
#define s_140f9f650_36 s_140003a10_33
#define s_140f9f650_38 s_140003a10_33
#define s_140f9f650_39 s_140003a10_33
#define s_140f9f650_40 s_140003a10_33
#define s_140f9fbc0_0 s_14014ede0_38

#define FD_SLOTS_class_1461ece00 FD_SLOTS_class_1461e0250 \
    fn_t vf3;
struct class_1461ece00_vtbl { FD_SLOTS_class_1461ece00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ece00_vtbl) == 32, "");
#define FD_FIELDS_class_1461ece00 FD_FIELDS_class_1461e0250 \
    uint8_t _pad_0xe2[54]; \
    uint64_t f0x118_64;  \
    uint64_t f0x120_64; \
    uint64_t f0x128_64; \
    uint64_t f0x130_64; \
    uint8_t _pad_0x138[16]; \
    uint32_t f0x148_32; \
    uint32_t f0x14c_32; \
    uint64_t f0x150_64; \
    uint8_t _pad_0x158[8];
struct class_1461ece00 { union { struct class_1461ece00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ece00 
#ifdef __cplusplus
int32_t vf3(uint64_t a2, uint64_t a3, uint64_t a4); struct class_1461ece00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ece00) == 352, "");
struct s_140f9f650_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[18];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9f650_37) == 40, "");
struct s_140f9fcf0_0 {
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[12];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9fcf0_0) == 712, "");
struct s_140f9fe30_0 {
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[8];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[16];
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[8];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[4];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9fe30_0) == 704, "");
struct s_140f9fe30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9fe30_32) == 32, "");

struct class_1461ece00;
struct s_14014ede0_38;
struct s_140f9fcf0_0;
struct s_140f9fe30_0;

extern uint32_t g_1475e8e9c;

int32_t sub_140f9f650(struct class_1461ece00 *a1);
void sub_140f9fbc0(struct s_140f9fbc0_0 *a1);
void *sub_140f9fbd0(void);
void sub_140f9fcf0(struct s_140f9fcf0_0 *a1, uint64_t a2, void *a3);
uint64_t sub_140f9fe30(struct s_140f9fe30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
