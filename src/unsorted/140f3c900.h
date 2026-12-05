#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f3cc60_1 s_1401afbd0_36
#define s_140f3d010_0 s_1401afbd0_36
#define s_140f3c980_0 s_1406ac9c0_0
#define s_140f3c9f0_0 s_1406ac9c0_0
#define s_140f3cd40_0 s_1406ac9c0_0
#define s_140f3cec0_0 s_1406ac9c0_0
#define s_140f3c940_0 s_14000bb80_33
#define s_140f3cc60_32 s_140096f50_53
#define s_140f3cda0_0 s_140117760_1
#define s_140f3cec0_32 s_14004cb50_0
#define s_140f3d010_33 s_140002320_36
#define s_140f3d010_34 s_140002320_36
#define s_140f3d350_0 s_140106fd0_42

struct s_140f3d010_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[53];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d010_32) == 202, "");

struct s_14000bb80_33;
struct s_1406ac9c0_0;
struct s_1406ac9c0_0;
struct s_1401afbd0_36;
struct s_1406ac9c0_0;
struct s_140117760_1;
struct s_1406ac9c0_0;
struct s_1401afbd0_36;
struct s_140106fd0_42;

extern uint32_t g_14999ab2c;

void sub_140f3c900(struct s_140f3c940_0 *a1);
void sub_140f3c940(struct s_140f3c940_0 *a1);
void sub_140f3c980(struct s_140f3c980_0 *a1);
void sub_140f3c9f0(struct s_140f3c9f0_0 *a1);
void sub_140f3cc60(struct s_140f3cd40_0 *a1, struct s_140f3cc60_1 *a2);
uint64_t sub_140f3ccd0(void);
void *sub_140f3ccf0(void *a1);
void sub_140f3cd30(void *a1);
int32_t sub_140f3cd40(struct s_140f3cd40_0 *a1, struct s_140f3d010_0 *a2);
int32_t sub_140f3cda0(struct s_140f3cda0_0 *a1);
int32_t sub_140f3cdc0(uint32_t a1, void *a2, void *a3);
void *sub_140f3cec0(struct s_140f3cec0_0 *a1, struct s_140f3d010_0 *a2);
int32_t sub_140f3d010(struct s_140f3d010_0 *a1, uint32_t a2, void *a3);
void *sub_140f3d300(void *a1);
void sub_140f3d340(void *a1);
void sub_140f3d350(struct s_140f3d350_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
