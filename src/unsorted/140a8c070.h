#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8c260_0 s_1400384c0_0
#define s_140a8c1e0_33 s_140075480_35
#define s_140a8c260_35 s_140075480_35

struct s_140a8c090_0 {
    uint8_t _pad_0x0[169493];
    uint8_t f0x29615_8;
    uint8_t _pad_0x29616[286];
    uint32_t f0x29734_32;
    uint8_t _pad_0x29738[12];
    uint32_t f0x29744_32;
    uint8_t _pad_0x29748[40];
    uint32_t f0x29770_32;
    uint32_t f0x29774_32;
    uint32_t f0x29778_32;
    uint32_t f0x2977c_32;
    uint32_t f0x29780_32;
    uint8_t _pad_0x29784[8220];
    uint8_t f0x2b7a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c090_0) == 178081, "");
struct s_140a8c1e0_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c1e0_32) == 8, "");
struct s_140a8c260_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c260_32) == 88, "");
struct s_140a8c260_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c260_34) == 8, "");
#define s_140a8c260_33 class_1461e0350

struct class_1466d16a0;
struct s_1400384c0_0;

extern uint8_t g_14a924821;
extern uint32_t g_14a92d470;
extern uint32_t g_14a92d650;
extern uint32_t g_14a92d654;

int8_t sub_140a8c070(void);
void sub_140a8c1e0(void);
void sub_140a8c260(struct s_140a8c260_0 *a1);
uint64_t sub_140a8c300(void);

#ifdef __cplusplus
}
#endif
