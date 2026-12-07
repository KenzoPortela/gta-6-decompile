#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eceda0_0 s_140070090_0
#define s_144ecef90_0 s_140070090_0
#define s_144ecf000_0 s_140070090_0
#define s_144ecf080_0 s_140070090_0
#define s_144ecf260_0 s_140070090_0
#define s_144ecf3a0_0 s_140070090_0
#define s_144ecf080_32 s_1400bc6b0_0
#define s_144ecef40_0 s_1413d73c0_1
#define s_144ecef40_32 s_1413d73c0_32
#define s_144ecf230_0 s_140253c20_33

struct s_144ecf1e0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecf1e0_0) == 40, "");

struct s_140070090_0;
struct s_1413d73c0_1;
struct s_140070090_0;
struct s_140070090_0;
struct s_140070090_0;
struct s_144ecf1e0_0;
struct s_140253c20_33;
struct s_140070090_0;
struct s_140070090_0;

int8_t sub_144eceda0(struct s_144eceda0_0 *a1, uint16_t a2);
void *sub_144ecef40(struct s_144ecef40_0 *a1, int16_t a2);
void sub_144ecef90(struct s_144ecef90_0 *a1, uint16_t a2);
int32_t sub_144ecf000(struct s_144ecf000_0 *a1, uint16_t a2);
int8_t sub_144ecf080(struct s_144ecf080_0 *a1, uint16_t a2);
int8_t sub_144ecf1e0(struct s_144ecf1e0_0 *a1, struct s_144ecf230_0 *a2);
int8_t sub_144ecf230(struct s_144ecf230_0 *a1);
void sub_144ecf260(struct s_144ecf260_0 *a1, uint32_t a2, uint16_t a3);
void sub_144ecf3a0(struct s_144ecf3a0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
