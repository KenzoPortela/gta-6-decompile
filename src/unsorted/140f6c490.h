#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f6c4d0_32 s_140f6c420_32
#define s_140f6c500_32 s_140f6c420_32
#define s_140f6c570_32 s_140f6c420_32
#define s_140f6c500_2 s_140069d60_32
#define s_140f6c5b0_2 s_14000cce0_40
#define s_140f6c5b0_3 s_14002cc50_32

struct s_140f6c490_2 {
    uint8_t _pad_0x0[142];
    uint8_t f0x8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c490_2) == 143, "");
struct s_140f6c5b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[68];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c5b0_32) == 80, "");
#define s_140f6c4d0_0 class_146188630
#define s_140f6c500_0 class_146188630
#define s_140f6c570_0 class_146188630
#define s_140f6c5b0_0 class_146188630

struct s_140f6c490_2;
#define s_140f6c4d0_0 class_146188630
struct class_146188630;
#define s_140f6c500_0 class_146188630
struct class_146188630;
struct s_140069d60_32;
#define s_140f6c570_0 class_146188630
struct class_146188630;
#define s_140f6c5b0_0 class_146188630
struct class_146188630;
struct s_14000cce0_40;
struct s_14002cc50_32;

int32_t sub_140f6c490(struct s_140f6c4d0_0 *a1, uint16_t a2, struct s_140f6c490_2 *a3);
void *sub_140f6c4d0(struct s_140f6c4d0_0 *a1, uint16_t a2);
int32_t sub_140f6c500(struct s_140f6c500_0 *a1, struct s_140f6c5b0_2 *a2, struct s_140f6c500_2 *a3);
int32_t sub_140f6c570(struct s_140f6c570_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4);
int8_t sub_140f6c5b0(struct s_140f6c5b0_0 *a1, void *a2, struct s_140f6c5b0_2 *a3, struct s_140f6c5b0_3 *a4);

#ifdef __cplusplus
}
#endif
