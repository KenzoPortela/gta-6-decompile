#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418acd90_0 s_1418acc10_0
#define s_1418acc10_32 s_14000b0e0_35
#define s_1418acdb0_32 s_14000b0e0_35

struct s_1418acc10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acc10_0) == 26, "");

struct s_1418acc10_0;
struct s_1418acc10_0;

extern uint8_t g_147f0ae20[];
extern uint32_t g_147f0ae28;
extern uint8_t g_147f0ae2c[];
extern uint8_t g_147f0ae60[];
extern uint8_t g_147f0ae70[];
extern uint8_t g_147f0ae80[];
extern uint32_t g_147f0ae98;
extern uint8_t g_147f0ae9c[];
extern uint32_t g_147f0af08;
extern uint8_t g_147f0af0c[];
extern uint32_t g_147f0af78;
extern uint8_t g_147f0af7c[];
extern uint32_t g_147f0afe8;
extern uint8_t g_147f0afec[];
extern uint32_t g_147f0b058;
extern uint8_t g_147f0b05c[];
extern uint32_t g_147f0b0c8;
extern uint8_t g_147f0b0cc[];
extern uint32_t g_147f0b138;
extern uint8_t g_147f0b13c[];
extern uint32_t g_147f0b1a8;
extern uint8_t g_147f0b1ac[];
extern uint32_t g_147f0b218;
extern uint8_t g_147f0b21c[];
extern uint32_t g_147f0b288;
extern uint8_t g_147f0b28c[];
extern uint32_t g_147f0b2f8;
extern uint8_t g_147f0b2fc[];
extern uint32_t g_147f0b368;
extern uint8_t g_147f0b36c[];
extern uint32_t g_147f0b3d8;
extern uint8_t g_147f0b3dc[];
extern uint32_t g_147f0b448;
extern uint8_t g_147f0b44c[];
extern uint32_t g_147f0b4b8;
extern uint8_t g_147f0b4bc[];

void sub_1418acc10(struct s_1418acc10_0 *a1);
int8_t sub_1418acd70(void);
int32_t sub_1418acd90(struct s_1418acd90_0 *a1);
int8_t sub_1418acdb0(uint32_t a1, void *a2, void *a3);
void sub_1418acec0(void *a1, void *a2, void *a3);
int32_t sub_1418acf50(void);

#ifdef __cplusplus
}
#endif
