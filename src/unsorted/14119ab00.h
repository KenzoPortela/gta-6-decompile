#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14119ab60_35 s_140004430_0
#define s_14119ab60_41 s_140032520_39
#define s_14119ab60_44 s_140032520_39
#define s_14119ab60_49 s_140032520_39
#define s_14119ab60_52 s_140032520_39
#define s_14119ab60_32 s_140001550_32
#define s_14119ab60_33 s_140003a10_33
#define s_14119ab60_34 s_1400313f0_36
#define s_14119ab60_36 s_140003a10_33
#define s_14119ab60_38 s_14002eb40_36
#define s_14119ab60_39 s_140003a10_33
#define s_14119ab60_40 s_1401218b0_32
#define s_14119ab60_42 s_140003a10_33
#define s_14119ab60_43 s_140003a10_33
#define s_14119ab60_45 s_140003a10_33
#define s_14119ab60_46 s_14002eb40_36
#define s_14119ab60_47 s_14005a760_32
#define s_14119ab60_48 s_140003a10_33
#define s_14119ab60_50 s_140003a10_33
#define s_14119ab60_51 s_140003a10_33

struct s_14119ab00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[528];
            union { uint32_t f0x210_32; float f0x210_f32; };
            uint32_t f0x214_32;
            uint8_t _pad_0x218[12];
            uint64_t f0x224_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[552];
            uint32_t f0x228_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ab00_0) == 556, "");
struct s_14119ab60_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ab60_37) == 16, "");

struct s_14119ab00_0;

extern uint8_t g_148767538[];
extern uint16_t g_148767594;
extern uint16_t g_14876759c;
extern uint8_t g_1487675b8[];

void sub_14119ab00(struct s_14119ab00_0 *a1);
void sub_14119ab60(void *a1, float a2);

#ifdef __cplusplus
}
#endif
