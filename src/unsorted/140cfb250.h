#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cfb690_0 s_1400b4370_0
#define s_140cfb7d0_0 s_140391fc0_0
#define s_140cfb850_0 s_140391fc0_0
#define s_140cfb8e0_0 s_140391fc0_0
#define s_140cfb960_0 s_140391fc0_0
#define s_140cfb520_32 s_1408035a0_32
#define s_140cfb670_0 s_1405c9a70_37
#define s_140cfb690_1 s_140abf9a0_0
#define s_140cfb690_32 s_140218480_32
#define s_140cfba00_0 s_14003d350_38
#define s_140cfba00_32 s_1400019e0_34
#define s_140cfbae0_1 s_14001b020_1
#define s_140cfbae0_3 s_140007b80_0
#define s_140cfbb50_32 s_1405c9a70_37
#define s_140cfbb50_33 s_1400019e0_34

struct s_140cfb250_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[11];
            uint8_t f0x1b_8;
            uint8_t _pad_0x1c[572];
            uint8_t f0x258_8;
            uint8_t _pad_0x259[279];
            uint32_t f0x370_32;
            uint8_t _pad_0x374[4];
            uint32_t f0x378_32;
            uint8_t f0x37c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[880];
            uint64_t f0x370_64;
            uint8_t _pad1_0x378[2];
            uint8_t f0x37a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb250_0) == 893, "");
struct s_140cfbb50_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[2];
            uint8_t f0xa_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbb50_1) == 12, "");
#define s_140cfbb50_0 class_1462e6510
#define s_140cfbb50_34 class_1463e5de0
#define s_140cfb550_0 class_1465005f0

struct s_140cfb250_0;
#define s_140cfb550_0 class_1465005f0
struct class_1465005f0;
struct s_1405c9a70_37;
struct s_1400b4370_0;
struct s_140abf9a0_0;
struct s_140391fc0_0;
struct s_140391fc0_0;
struct s_140391fc0_0;
struct s_140391fc0_0;
struct s_14003d350_38;
struct s_14001b020_1;
struct s_140007b80_0;
#define s_140cfbb50_0 class_1462e6510
struct class_1462e6510;
struct s_140cfbb50_1;
struct s_140f9ecf0_0;

extern uint32_t g_147895ad8;
extern uint8_t g_147895adc[];
extern uint32_t g_147895ae0;
extern uint64_t g_147895ae8;
extern uint64_t g_147895af0;
extern uint32_t g_14789ab18;
extern uint8_t g_14789ab1c[];
extern uint32_t g_14789ab20;
extern uint64_t g_14789ab28;
extern uint64_t g_14789ab30;
extern uint32_t g_149251b94;
extern uint32_t g_149251b98;
extern uint32_t g_149251b9c;
extern uint32_t g_149251c34;
extern uint32_t g_149251c38;
extern uint32_t g_149251c3c;

__regs_t sub_140cfb250(struct s_140cfb250_0 *a1);
int32_t sub_140cfb520(uint32_t a1);
void sub_140cfb550(struct s_140cfb550_0 *a1, uint32_t a2);
uint64_t sub_140cfb670(struct s_140cfb670_0 *a1, uint8_t a2);
int32_t sub_140cfb690(struct s_140cfb690_0 *a1, struct s_140cfb690_1 *a2);
void sub_140cfb6f0(void *a1, struct s_140f9ecf0_0 *a2, uint8_t a3);
void sub_140cfb740(struct s_140cfb7d0_0 *a1, uint8_t a2);
void sub_140cfb7d0(struct s_140cfb7d0_0 *a1, uint32_t a2);
void sub_140cfb850(struct s_140cfb850_0 *a1, uint32_t a2);
void sub_140cfb8e0(struct s_140cfb8e0_0 *a1, uint32_t a2);
void sub_140cfb960(struct s_140cfb960_0 *a1, uint32_t a2);
uint64_t sub_140cfb9e0(uint8_t a1, uint8_t a2);
void sub_140cfba00(struct s_140cfba00_0 *a1);
void sub_140cfbae0(struct s_140cfbb50_0 *a1, struct s_140cfbae0_1 *a2, void *a3, struct s_140cfbae0_3 *a4);
int8_t sub_140cfbb50(struct s_140cfbb50_0 *a1, struct s_140cfbb50_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
