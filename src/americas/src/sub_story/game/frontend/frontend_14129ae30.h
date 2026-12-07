#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/stats/stats_1459612c0.h"
#define s_14129af60_34 s_1403131c0_33
#define s_14129b0b0_32 s_1403131c0_33
#define s_14129b260_0 s_1400682f0_33
#define s_14129b320_32 s_140001550_32
#define s_14129b320_33 s_140003a10_33
#define s_14129b320_35 s_14129b320_34
#define s_14129b320_37 s_1406d4ca0_34

#define FD_SLOTS_class_146506400 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_146506400_vtbl { FD_SLOTS_class_146506400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146506400_vtbl) == 24, "");
#define FD_SLOTS_class_1465064f0 FD_SLOTS_class_146506470 \
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17__purecall; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_1465064f0_vtbl { FD_SLOTS_class_1465064f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465064f0_vtbl) == 168, "");
#define FD_SLOTS_class_146509640 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_146509640_vtbl { FD_SLOTS_class_146509640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509640_vtbl) == 24, "");
#define FD_FIELDS_class_146506400 FD_FIELDS_class_1466c7160
struct class_146506400 { union { struct class_146506400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146506400 
#ifdef __cplusplus
struct class_146506400 * ctor(); struct class_146506400 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146506400) == 1640, "");
#define FD_FIELDS_class_1465064f0 FD_FIELDS_class_146506470
struct class_1465064f0 { union { struct class_1465064f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465064f0 
#ifdef __cplusplus
struct class_1465064f0 * ctor(); uint128_t vf5(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465064f0) == 1640, "");
#define FD_FIELDS_class_146509640 FD_FIELDS_class_1466c7160
struct class_146509640 { union { struct class_146509640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509640 
#ifdef __cplusplus
struct class_146509640 * ctor(); struct class_146509640 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509640) == 1640, "");
struct s_14129af60_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129af60_32) == 72, "");
struct s_14129af60_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129af60_33) == 80, "");
struct s_14129af60_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129af60_35) == 136, "");
struct s_14129af60_36 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129af60_36) == 152, "");
struct s_14129af60_37 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129af60_37) == 160, "");
struct s_14129b050_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b050_32) == 24, "");
struct s_14129b0b0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b0b0_0) == 34, "");
struct s_14129b2a0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b2a0_32) == 168, "");
struct s_14129b320_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b320_34) == 32, "");
struct s_14129b320_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b320_36) == 64, "");

struct class_146505a00;
struct class_146506400;
struct class_1465064f0;
struct class_1465065a0;
struct class_146506680;
struct class_1465066c0;
struct class_146509520;
struct class_146509640;
struct class_14650a610;
struct class_1466c7160;
struct s_14129b0b0_0;
struct s_1400682f0_33;

void sub_14129b0b0(struct s_14129b0b0_0 *a1);
void sub_14129b260(struct s_14129b260_0 *a1);

#ifdef __cplusplus
}
#endif
