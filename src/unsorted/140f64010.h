#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f64070_32 s_1400016d0_33
#define s_140f64070_33 s_1400016d0_33
#define s_140f641d0_32 s_1400016d0_33
#define s_140f64270_32 s_1400016d0_33
#define s_140f64010_0 s_140007210_32
#define s_140f64010_32 s_140001000_32
#define s_140f641d0_0 s_140f64070_0
#define s_140f64270_0 s_140f64070_0
#define s_140f64070_34 s_140c59e20_36
#define s_140f64070_35 s_14025d7f0_35
#define s_140f64070_36 s_1402cd640_40
#define s_140f64070_37 s_140001440_32
#define s_140f64070_38 s_140001440_32
#define s_140f64270_34 s_14003d350_38
#define s_140f64270_35 s_140001440_34
#define s_140f64270_36 s_140001440_32
#define s_140f64270_37 s_140002320_36
#define s_140f64270_38 s_140001440_34

struct s_140f64070_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[616];
            uint64_t f0x268_64;
            uint8_t _pad_0x270[384];
            union { uint32_t f0x3f0_32; float f0x3f0_f32; };
            uint32_t f0x3f4_32;
            uint8_t _pad_0x3f8[16];
            uint64_t f0x408_64;
            uint32_t f0x410_32;
            uint8_t _pad_0x414[2901];
            uint8_t f0xf69_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1008];
            uint64_t f0x3f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64070_0) == 3946, "");
struct s_140f64270_33 {
    uint8_t _pad_0x0[1636];
    uint32_t f0x664_32;
    uint8_t _pad_0x668[8];
    union { uint32_t f0x670_32; float f0x670_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64270_33) == 1652, "");

struct s_140007210_32;
struct s_140f64070_0;
struct s_140f64070_0;
struct s_140f64070_0;

extern uint32_t g_14a9ae140;

void sub_140f64010(struct s_140f64010_0 *a1);
void sub_140f64070(struct s_140f64070_0 *a1);
void sub_140f641d0(struct s_140f641d0_0 *a1);
void *sub_140f64270(struct s_140f64270_0 *a1);

#ifdef __cplusplus
}
#endif
