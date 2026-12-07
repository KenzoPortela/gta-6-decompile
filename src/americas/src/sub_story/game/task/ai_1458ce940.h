#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ceb40_33 s_1419118a0_1
#define s_1458cecb0_0 s_1434269f0_2
#define s_1458ce940_33 s_1402e7620_37
#define s_1458cede0_33 s_140335de0_33
#define s_1458cefc0_32 s_140002320_36

struct s_1458cf010_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[54];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458cf010_0) == 84, "");
#define s_1458cf010_1 class_1462e68f0
#define s_1458ceb40_34 class_1463fc300
#define s_1458ce940_32 class_146402ad0
#define s_1458ceb40_32 class_146402ad0
#define s_1458cede0_32 class_146402ad0
#define s_1458ce940_0 class_146519880
#define s_1458ceb40_0 class_146519880
#define s_1458cede0_0 class_146519880

struct class_146519880;
struct s_1434269f0_2;
struct s_1458cf010_0;
#define s_1458cf010_1 class_1462e68f0
struct class_1462e68f0;

extern uint32_t g_14908fd54;

void sub_1458ce940(struct class_146519880 *a1);
int8_t sub_1458cead0(void *a1, uint32_t a2, void *a3);
void sub_1458ceb40(struct class_146519880 *a1);
void sub_1458cecb0(struct s_1458cecb0_0 *a1);
void sub_1458cede0(struct class_146519880 *a1);
void *sub_1458cefc0(uint32_t a1);
void sub_1458cf010(struct s_1458cf010_0 *a1, struct s_1458cf010_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
