#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140abcaa0_32 s_140223590_37
#define s_140abcce0_0 s_140abcc60_0
#define s_140abcd70_0 s_140abcc60_0
#define s_140abcce0_32 s_140abcc60_32
#define s_140abcd70_32 s_140abcc60_32

struct s_140abcc60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[64];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[40];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[3];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[12];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[22];
            uint8_t f0xea_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abcc60_0) == 235, "");
struct s_140abcc60_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abcc60_32) == 68, "");

struct s_140abcc60_0;
struct s_140abcc60_0;
struct s_140abcc60_0;

extern uint8_t g_1475a4270[];
extern uint8_t g_1475a4310[];
extern uint8_t g_1475a431c;
extern uint32_t g_1475a4390;
extern uint8_t g_14788fc30[];
extern uint32_t g_147890b30;
extern uint8_t g_147890b40;
extern uint8_t g_147890b48[];
extern uint32_t g_147890b4c;
extern uint8_t g_147890b50[];

int8_t sub_140abc960(void);
uint64_t sub_140abc970(void);
void sub_140abca00(void);
int32_t sub_140abca90(void);
void sub_140abcaa0(void);
void sub_140abcc60(struct s_140abcc60_0 *a1);
int32_t sub_140abcce0(struct s_140abcce0_0 *a1);
void sub_140abcd70(struct s_140abcd70_0 *a1);

#ifdef __cplusplus
}
#endif
