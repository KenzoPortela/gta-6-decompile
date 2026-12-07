#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#define s_142d080b0_0 s_1412c0850_35
#define s_142d07a70_1 s_141aad630_1
#define s_142d079a0_2 s_14001b020_1
#define s_142d08040_1 s_1400ff250_0
#define s_142d08040_32 s_140005030_32
#define s_142d08390_32 s_140245e50_32
#define s_142d084f0_0 s_14001a900_38
#define s_142d088b0_32 s_14040e420_33
#define s_1412c0850_35 s_14113d760_32

#define FD_SLOTS_class_146353940 FD_SLOTS_class_1463537f0
struct class_146353940_vtbl { FD_SLOTS_class_146353940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146353940_vtbl) == 328, "");
#define FD_FIELDS_class_146353940 FD_FIELDS_class_1463537f0
struct class_146353940 { union { struct class_146353940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146353940 
#ifdef __cplusplus
struct class_146353940 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146353940) == 320, "");
struct s_142d07a70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d07a70_0) == 16, "");
struct s_142d07a70_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[348];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d07a70_32) == 400, "");
struct s_142d07a70_33 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[8];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d07a70_33) == 306, "");

struct s_14180d550_0;
struct s_14001b020_1;
struct s_142d07a70_0;
struct s_141aad630_1;
struct s_1400ff250_0;
struct s_14113d760_32;
struct s_14001a900_38;

extern uint64_t g_149e43168;
extern uint32_t g_149e439a4;
extern uint8_t g_149e439b0[];
extern uint8_t g_149e439c0[];

void sub_142d07810(void *a1, void *a2);
void sub_142d079a0(uint32_t a1, void *a2, struct s_142d079a0_2 *a3);
void sub_142d07a10(uint32_t a1);
int8_t sub_142d07a70(struct s_142d07a70_0 *a1, struct s_142d07a70_1 *a2);
int8_t sub_142d08040(void *a1, struct s_142d08040_1 *a2);
void sub_142d080b0(struct s_142d080b0_0 *a1);
void sub_142d08150(uint32_t a1);
void sub_142d08180(struct s_14180d550_0 *a1);
int8_t sub_142d08360(void *a1);
void *sub_142d08390(uint64_t a1);
uint64_t sub_142d084f0(struct s_142d084f0_0 *a1, void *a2);
uint64_t sub_142d08570(uint64_t a1);
uint64_t sub_142d086d0(uint64_t a1);
void sub_142d08830(void *a1, uint128_t a2);
void sub_142d088b0(void *a1, float a2, uint8_t a3);
void sub_142d08970(void *a1, float a2);
void sub_142d08ab0(void);

#ifdef __cplusplus
}
#endif
